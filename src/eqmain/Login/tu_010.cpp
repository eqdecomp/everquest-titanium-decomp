// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 10: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"
#include "eqmain/types.h"

// Three CXStr members at +0x04, +0x08, +0x0C. The destructor is their implicit cleanup
// (members destroyed in reverse order, each ~CXStr inline: FreeRep then Ptr = 0).
struct StrTriple_guess {
	int value_00;		// +0x00
	CXStr s_04;		// +0x04
	CXStr s_08;		// +0x08
	CXStr s_0c;		// +0x0c
	StrTriple_guess() { value_00 = -1; }
	~StrTriple_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10016A90
// Empty destructor for the string triple; it performs no cleanup of its own.
StrTriple_guess::~StrTriple_guess() {
}

struct ByteField_10016b20_guess {
	unsigned char pad_00[0x3c];
	unsigned char value_3c;
	unsigned char Read_3c();
	void Write_3c(unsigned char v);
};

// FUNCTION: TITANIUM_EQMAIN 0x10016B20
// Getter: returns the byte the object stores at offset 0x3c.
unsigned char ByteField_10016b20_guess::Read_3c() {
	return value_3c;
}

// FUNCTION: TITANIUM_EQMAIN 0x10016B30
// Setter: stores the given byte at offset 0x3c of the object.
void ByteField_10016b20_guess::Write_3c(unsigned char v) {
	value_3c = v;
}

struct HashNode_guess {
	unsigned int key_00;		// +0x00
	HashNode_guess* link_04;	// +0x04 (list link in the source; key copy in new nodes)
	HashNode_guess* chain_08;	// +0x08 bucket chain
};

struct HashBuckets_guess {
	HashNode_guess** buckets_00;	// +0x00
	int bucket_count_04;		// +0x04
	int count_08;			// +0x08
	int used_0c;			// +0x0c
	void Clear_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x10004A50 HashBuckets_guess::Rehash_guess
	void Rehash_guess(int n);
	HashBuckets_guess(int n) {
		buckets_00 = 0;
		bucket_count_04 = 0;
		count_08 = 0;
		used_0c = 0;
		Rehash_guess(n);
	}
	~HashBuckets_guess() {
		Clear_guess();
		delete[] buckets_00;
	}
};

// FUNCTION: TITANIUM_EQMAIN 0x10016B40
// Deletes every node chained in the bucket array, leaving the hash set empty.
void HashBuckets_guess::Clear_guess() {
	for (int i = 0; i < bucket_count_04; i++) {
		HashNode_guess* n = buckets_00[i];
		if (n) {
			used_0c--;
			HashNode_guess* next;
			do {
				next = n->chain_08;
				delete n;
				count_08--;
				n = next;
			} while (next);
			buckets_00[i] = next;
		}
	}
}

struct ValNode_guess {
	unsigned int value_00;		// +0x00
	ValNode_guess* next_04;		// +0x04
	ValNode_guess* prev_08;		// +0x08
};

struct HashWalk_guess {
	ValNode_guess* head_00;		// +0x00
	ValNode_guess* tail_04;		// +0x04
	ValNode_guess* cur_08;		// +0x08
	ValNode_guess* next_0c;		// +0x0c
	ValNode_guess* prev_10;		// +0x10
	ValNode_guess* First_guess() {
		cur_08 = head_00;
		prev_10 = 0;
		next_0c = head_00 ? head_00->next_04 : 0;
		return head_00;
	}
	ValNode_guess* Next_guess() {
		ValNode_guess* r = 0;
		if (cur_08) {
			if (cur_08->next_04) r = cur_08->next_04;
			prev_10 = cur_08;
			cur_08 = cur_08->next_04;
			next_0c = cur_08 ? cur_08->next_04 : 0;
		} else if (next_0c) {
			ValNode_guess* k = next_0c;
			cur_08 = k;
			prev_10 = k->prev_08;
			next_0c = k->next_04;
			r = k;
		}
		return r;
	}
};

struct SetNode_guess {
	unsigned int value_00;		// +0x00
	unsigned int key_04;		// +0x04
	SetNode_guess* chain_08;	// +0x08
};

struct HashSet_guess {
	SetNode_guess** buckets_00;	// +0x00
	unsigned int bucket_count_04;	// +0x04
	int count_08;			// +0x08
	int used_0c;			// +0x0c
	// EXTERNAL: TITANIUM_EQMAIN 0x10004A50 HashSet_guess::Rehash_guess
	void Rehash_guess(int n);
	HashSet_guess(int n) {
		buckets_00 = 0;
		bucket_count_04 = 0;
		count_08 = 0;
		used_0c = 0;
		Rehash_guess(n);
	}
	void Insert_guess(const unsigned int& value, unsigned int key) {
		SetNode_guess* p = new SetNode_guess;
		p->value_00 = value;
		p->key_04 = key;
		unsigned int h = key % bucket_count_04;
		SetNode_guess* b = buckets_00[h];
		if (b == 0) {
			p->chain_08 = b;
			buckets_00[h] = p;
			used_0c++;
		} else {
			p->chain_08 = b;
			buckets_00[h] = p;
		}
		count_08++;
	}
};

struct HashTable_guess {
	int unknown_00;			// +0x00
	HashSet_guess set_04;		// +0x04
	HashTable_guess(int n) : set_04(n) {}
	void Rebuild_guess(HashWalk_guess* w);
};

// FUNCTION: TITANIUM_EQMAIN 0x10016B90
// Rebuilds the hash set by inserting each value from a list walk.
// @early-stop: budget, diff ndiff=2, first-diff order_only
void HashTable_guess::Rebuild_guess(HashWalk_guess* w) {
	for (ValNode_guess* n = w->First_guess(); n; n = w->Next_guess())
		set_04.Insert_guess(n->value_00, n->value_00);
}

struct EntryNode_guess {
	int unk_00;
	unsigned int key_04;
	EntryNode_guess* chain_08;
};

struct EntryBuckets_guess {
	EntryNode_guess** buckets_00;	// +0x00 (table +0x04)
	unsigned int bucket_count_04;	// +0x04 (table +0x08)
	EntryNode_guess* Head_guess(unsigned int key) {
		return buckets_00[key % bucket_count_04];
	}
};

struct EntryTable_guess {
	int unk_00;
	EntryBuckets_guess buckets_04;
	char pad_0c[0x08];
	int f_14;			// +0x14
	char pad_18[0x0c];
	int f_24;			// +0x24
};

struct WalkEntry_guess {
	EntryTable_guess* table_00;	// +0x00
	WalkEntry_guess* next_04;	// +0x04
	WalkEntry_guess* link_08;	// +0x08
};

struct EntryWalk_guess {
	WalkEntry_guess* head_00;	// +0x00
	int pad_04;
	WalkEntry_guess* cur_08;	// +0x08
	WalkEntry_guess* next_0c;	// +0x0c
	WalkEntry_guess* prev_10;	// +0x10
	EntryTable_guess** First_guess() {
		WalkEntry_guess* node_guess = head_00;
		cur_08 = node_guess;
		prev_10 = 0;
		next_0c = node_guess ? node_guess->next_04 : 0;
		return node_guess ? &node_guess->table_00 : 0;
	}
	EntryTable_guess** Next_guess() {
		EntryTable_guess** result_guess = 0;
		if (cur_08) {
			if (cur_08->next_04) result_guess = &cur_08->next_04->table_00;
			prev_10 = cur_08;
			cur_08 = cur_08->next_04;
			next_0c = cur_08 ? cur_08->next_04 : 0;
		} else if (next_0c) {
			result_guess = &next_0c->table_00;
			cur_08 = next_0c;
			prev_10 = cur_08->link_08;
			next_0c = cur_08->next_04;
		}
		return result_guess;
	}
	EntryTable_guess* Find_guess(unsigned int key);
	bool Has_guess(unsigned int key);
};

// FUNCTION: TITANIUM_EQMAIN 0x10016C60
// Finds the sub-table in the walk whose bucket chain holds the given key.
// @early-stop: budget, structural ndiff=10, first-diff shape
EntryTable_guess* EntryWalk_guess::Find_guess(unsigned int key) {
	for (EntryTable_guess** slot_guess = First_guess(); slot_guess != 0; slot_guess = Next_guess()) {
		EntryTable_guess* t = *slot_guess;
		EntryNode_guess* n = t->buckets_04.Head_guess(key);
		for (; n; n = n->chain_08) {
			if (n->key_04 == key) return *slot_guess;
		}
	}
	return 0;
}

struct ListNode_guess {
	// new ListNode_guess(k): links cleared first, then the key (the inline ctor's store order).
	ListNode_guess(int k) : next_04(0), prev_08(0) { key_00 = k; }
	int key_00;			// +0x00
	ListNode_guess* next_04;	// +0x04
	ListNode_guess* prev_08;	// +0x08
};

struct ListEntry_guess {
	int key_00;			// +0x00
	char pad_04[0x10];
	int f_14;			// +0x14
	char pad_18[0x0c];
	int f_24;			// +0x24
};

struct NodeList_guess {
	ListNode_guess* head_00;	// +0x00
	ListNode_guess* tail_04;	// +0x04
	ListNode_guess* cur_08;		// +0x08
	ListNode_guess* cur_0c;		// +0x0c
	ListNode_guess* cur_10;		// +0x10
	int count_14;			// +0x14
	NodeList_guess() {
		head_00 = 0;
		tail_04 = 0;
		cur_08 = 0;
		cur_0c = 0;
		cur_10 = 0;
		count_14 = 0;
	}
	NodeList_guess(ListNode_guess* h) {
		head_00 = h;
		tail_04 = 0;
		cur_08 = 0;
		cur_0c = 0;
		cur_10 = 0;
		count_14 = 0;
	}
	// EXTERNAL: TITANIUM_EQMAIN 0x1000C820 ??1NodeList_guess@@QAE@XZ
	~NodeList_guess();
	// Appends at the tail.
	void Add_guess(ListNode_guess* node_guess) {
		if (head_00 == 0) {
			head_00 = node_guess;
		} else {
			tail_04->next_04 = node_guess;
			node_guess->prev_08 = tail_04;
		}
		tail_04 = node_guess;
		count_14++;
	}
	// The cursor walk: head +0x00, tail +0x04, current +0x08, next +0x0C, previous +0x10.
	void** First_guess() {
		ListNode_guess* node_guess = head_00;
		cur_08 = node_guess;
		cur_10 = 0;
		cur_0c = node_guess ? node_guess->next_04 : 0;
		return node_guess ? (void**)&node_guess->key_00 : 0;
	}
	void** Next_guess() {
		void** result_guess = 0;
		if (cur_08) {
			if (cur_08->next_04) result_guess = (void**)&cur_08->next_04->key_00;
			cur_10 = cur_08;
			cur_08 = cur_08->next_04;
			cur_0c = cur_08 ? cur_08->next_04 : 0;
		} else if (cur_0c) {
			result_guess = (void**)&cur_0c->key_00;
			cur_08 = cur_0c;
			cur_10 = cur_08->prev_08;
			cur_0c = cur_08->next_04;
		}
		return result_guess;
	}
	// EXTERNAL: TITANIUM_EQMAIN 0x1000C820 NodeList_guess::RemoveAll_guess
	void RemoveAll_guess();
	ListEntry_guess* Find_guess(int which);
	ListEntry_guess* FindFirst_guess();
	void PollFirst_guess();
	void Poll_guess();
	void Remove_guess(const int& key);
	void Replace_guess(int which, int a, int b, HashWalk_guess* w);
};

// The 0x40-byte object of the new expression: the table at +0x00, the triple at +0x14,
// the list of records at +0x24 and a flag at +0x3C, i.e. three base subobjects.
struct Table40_guess : HashTable_guess, StrTriple_guess, NodeList_guess {
	unsigned char flag_3c;		// +0x3c
	Table40_guess(int id, int triple, int walk);
	void Process_guess(NodeList_guess* list);
	void Finish_guess(NodeList_guess* list);
};

// the screen object sits 0x15c bytes before the NodeList embedded in it
struct ScreenHead_guess {
	char pad_00[0x15c];
};

struct Screen_guess : ScreenHead_guess, NodeList_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10032C50 Screen_guess::Add_guess
	void Add_guess(int* a, int* b);
};

struct LoginMgr_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10015720 LoginMgr_guess::GetScreen_guess
	NodeList_guess* GetScreen_guess();
};

#define g_loginMgr_guess EQ_GLOBAL(LoginMgr_guess*, 0x100F1090)

struct PollMgr_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10015720 PollMgr_guess::Get_guess
	NodeList_guess* Get_guess(CXStr name);
};
#define g_pollMgr_guess EQ_GLOBAL(PollMgr_guess*, 0x100F1090)

struct WalkOwner_guess : EntryWalk_guess {
	void Poll_guess(unsigned int key);
};

// FUNCTION: TITANIUM_EQMAIN 0x10016D10
// Posts the record matching the given key to the poll screen, if present.
void WalkOwner_guess::Poll_guess(unsigned int key) {
	NodeList_guess* p = g_pollMgr_guess->Get_guess(CXStr("poll"));
	if (p) {
		Screen_guess* scr = static_cast<Screen_guess*>(p);
		EntryTable_guess* t = Find_guess(key);
		if (t) scr->Add_guess(&t->f_14, &t->f_24);
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10016D60
// Finds the list entry whose leading integer key equals the given key.
ListEntry_guess* NodeList_guess::Find_guess(int key) {
	for (void** slot_guess = First_guess(); slot_guess != 0; slot_guess = Next_guess()) {
		if (*(int*)*slot_guess == key) return (ListEntry_guess*)*slot_guess;
	}
	return 0;
}

// The child record list at +0x20 of a record: head at +0x00, tail at +0x04, the cursor at +0x08,
// +0x0C and +0x10, the count at +0x14. Its nodes hold the record pointer and the two links.
struct RecordList_guess {
	ListNode_guess* head_00;	// +0x00
	ListNode_guess* tail_04;	// +0x04
	ListNode_guess* cur_08;		// +0x08
	ListNode_guess* next_0c;	// +0x0c
	ListNode_guess* prev_10;	// +0x10
	int count_14;			// +0x14
	// EXTERNAL: TITANIUM_EQMAIN 0x10019A90 RecordList_guess::Add_guess
	void Add_guess(const int& value);
	int* First_guess() {
		ListNode_guess* node_guess = head_00;
		cur_08 = node_guess;
		prev_10 = 0;
		next_0c = node_guess ? node_guess->next_04 : 0;
		return node_guess ? &node_guess->key_00 : 0;
	}
	int* Next_guess() {
		int* result_guess = 0;
		if (cur_08) {
			if (cur_08->next_04) result_guess = &cur_08->next_04->key_00;
			prev_10 = cur_08;
			cur_08 = cur_08->next_04;
			next_0c = cur_08 ? cur_08->next_04 : 0;
		} else if (next_0c) {
			result_guess = &next_0c->key_00;
			cur_08 = next_0c;
			prev_10 = cur_08->prev_08;
			next_0c = cur_08->next_04;
		}
		return result_guess;
	}
};

// The 0x3c-byte record allocated for the list: five words, its string at +0x14, the word at +0x18,
// the flag at +0x1C, the child list at +0x20 and the word at +0x38.
struct RecordLocal_guess {
	int value_00;			// +0x00
	int value_04;			// +0x04
	int value_08;			// +0x08
	int value_0c;			// +0x0c
	int value_10;			// +0x10
	CXStr s_14;			// +0x14
	int value_18;			// +0x18
	unsigned char flag_1c;		// +0x1c
	RecordList_guess walk_20;	// +0x20
	int value_38;			// +0x38
	RecordLocal_guess() {
		walk_20.head_00 = 0;
		walk_20.tail_04 = 0;
		walk_20.cur_08 = 0;
		walk_20.next_0c = 0;
		walk_20.prev_10 = 0;
		walk_20.count_14 = 0;
		value_00 = 0;
		value_04 = 0;
		value_08 = 0;
		value_0c = 0;
		value_10 = 0;
		value_18 = 0;
		flag_1c = 0;
		value_38 = 0;
	}
	RecordLocal_guess* Init_guess(RecordLocal_guess* src);
};

// Copies a record and adds every child record the source lists to its own child list.
// FUNCTION: TITANIUM_EQMAIN 0x10016DF0
// Copies another record's fields and string, and duplicates its child list.
RecordLocal_guess* RecordLocal_guess::Init_guess(RecordLocal_guess* src) {
	value_00 = src->value_00;
	value_04 = src->value_04;
	value_08 = src->value_08;
	value_0c = src->value_0c;
	value_10 = src->value_10;
	s_14 = src->s_14;
	value_18 = src->value_18;
	flag_1c = src->flag_1c;
	value_08 = src->value_08;
	for (int* slot_guess = src->walk_20.First_guess(); slot_guess != 0;
	     slot_guess = src->walk_20.Next_guess()) {
		walk_20.Add_guess(*slot_guess);
	}
	return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10016EC0
// Convenience wrapper that finds the list entry whose key is zero.
ListEntry_guess* NodeList_guess::FindFirst_guess() {
	return Find_guess(0);
}

// FUNCTION: TITANIUM_EQMAIN 0x10016ED0
// Reports whether any walked table contains the given key.
bool EntryWalk_guess::Has_guess(unsigned int key) {
	return Find_guess(key) != 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10016EF0
// Posts the zero-key record to the poll screen, if the poll object exists.
void NodeList_guess::PollFirst_guess() {
	NodeList_guess* p = g_pollMgr_guess->Get_guess(CXStr("poll"));
	if (p) {
		Screen_guess* scr = static_cast<Screen_guess*>(p);
		ListEntry_guess* e = Find_guess(0);
		if (e) {
			scr->Add_guess(&e->f_14, &e->f_24);
		}
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10016F40
// Posts the key-3 record to the poll screen, if the poll object exists.
void NodeList_guess::Poll_guess() {
	NodeList_guess* p = g_pollMgr_guess->Get_guess(CXStr("poll"));
	if (p) {
		Screen_guess* scr = static_cast<Screen_guess*>(p);
		ListEntry_guess* e = Find_guess(3);
		if (e) {
			scr->Add_guess(&e->f_14, &e->f_24);
		}
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10016F90
// Unlinks and deletes the node with the given key, fixing cursors and count.
void NodeList_guess::Remove_guess(const int& key) {
	ListNode_guess* n = head_00;
	if (n == 0) return;
	int k = key;
	do {
		if (n->key_00 == k) break;
		n = n->next_04;
	} while (n != 0);
	if (n == 0) return;
	if (n == cur_08) {
		cur_08 = 0;
	} else if (n == cur_0c) {
		cur_0c = cur_0c->next_04;
	} else if (n == cur_10) {
		cur_10 = cur_10->prev_08;
	}
	if (n->prev_08 == 0) {
		head_00 = n->next_04;
		if (head_00) head_00->prev_08 = 0;
	} else {
		n->prev_08->next_04 = n->next_04;
	}
	if (n->next_04 == 0) {
		tail_04 = n->prev_08;
		if (tail_04) tail_04->next_04 = 0;
	} else {
		n->next_04->prev_08 = n->prev_08;
	}
	delete n;
	count_14--;
}

// One node of the child list at +0x20: the value at +0x00, the links at +0x04 and +0x08.
struct ChildNode_guess {
	void* value_00;			// +0x00
	ChildNode_guess* next_04;	// +0x04
	ChildNode_guess* prev_08;	// +0x08
};

// Child list with its built-in cursor: head +0x00, count +0x04, current +0x08,
// next +0x0C, previous +0x10, tail +0x14. Its destructor deletes the nodes.
struct ChildList_guess {
	ChildNode_guess* head_00;	// +0x00
	int count_04;			// +0x04
	ChildNode_guess* cur_08;	// +0x08
	ChildNode_guess* next_0c;	// +0x0c
	ChildNode_guess* prev_10;	// +0x10
	ChildNode_guess* tail_14;	// +0x14
	// EXTERNAL: TITANIUM_EQMAIN 0x1000C820 ChildList_guess::~ChildList_guess
	~ChildList_guess();
	void** First_guess() {
		ChildNode_guess* node_guess = head_00;
		cur_08 = node_guess;
		prev_10 = 0;
		next_0c = node_guess ? node_guess->next_04 : 0;
		return node_guess ? &node_guess->value_00 : 0;
	}
	void** Next_guess() {
		void** result_guess = 0;
		if (cur_08) {
			if (cur_08->next_04) result_guess = &cur_08->next_04->value_00;
			prev_10 = cur_08;
			cur_08 = cur_08->next_04;
			next_0c = cur_08 ? cur_08->next_04 : 0;
		} else if (next_0c) {
			result_guess = &next_0c->value_00;
			cur_08 = next_0c;
			prev_10 = cur_08->prev_08;
			next_0c = cur_08->next_04;
		}
		return result_guess;
	}
};

// A string at +0x14 and a list of child owners at +0x20.
struct Tree_guess {
	char pad_00[0x14];		// +0x00
	CXStr text_14;			// +0x14
	char pad_18[0x08];		// +0x18
	ChildList_guess children_20;	// +0x20
	~Tree_guess();
};

// Destroys every child of the list, then the list and the string.
// FUNCTION: TITANIUM_EQMAIN 0x10017030
// Destructor: recursively deletes every child subtree of this tree node.
Tree_guess::~Tree_guess() {
	for (void** slot_guess = children_20.First_guess(); slot_guess != 0; slot_guess = children_20.Next_guess()) {
		delete (Tree_guess*)*slot_guess;
	}
}

// A tree-table entry (the list element): key at +0x00, bucket table at +0x04, three strings at +0x14,
// child tree list at +0x24. Its destructor deletes the child trees; the members then clean up.
struct ListElem_guess {
	int key_00;			// +0x00
	HashBuckets_guess buckets_04;	// +0x04
	StrTriple_guess strs_14;	// +0x14
	ChildList_guess children_24;	// +0x24
	~ListElem_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10017130
// Destructor: deletes the tree nodes attached as children of a list element.
// @early-stop: budget, structural ndiff=1, first-diff eh_state
ListElem_guess::~ListElem_guess() {
	for (void** slot_guess = children_24.First_guess(); slot_guess != 0; slot_guess = children_24.Next_guess()) {
		delete (Tree_guess*)*slot_guess;
	}
}

// A sort item: its rank sits at +0x10.
struct SortItem_guess {
	char pad_00[0x10];
	int rank_10;			// +0x10
};

// FUNCTION: TITANIUM_EQMAIN 0x10017230
// Sorts a list's entries into ascending rank order in place.
// @early-stop: unknown, diff ndiff=96, first-diff shape
void Table40_guess::Process_guess(NodeList_guess* p) {
	if (p) {
		ListNode_guess* first = 0;
		NodeList_guess L(first);
		for (ListNode_guess* e = (ListNode_guess*)p->First_guess(); e;
		     e = (ListNode_guess*)p->Next_guess()) {
			ListNode_guess* n = new ListNode_guess(e->key_00);
			if (first == 0) {
				first = n;
				L.head_00 = first;
			} else {
				L.tail_04->next_04 = n;
				n->prev_08 = L.tail_04;
			}
			L.tail_04 = n;
			L.count_14++;
		}
		p->RemoveAll_guess();
		while (L.count_14 > 0) {
			ListNode_guess* best = (ListNode_guess*)L.First_guess();
			for (ListNode_guess* e = best; e; e = (ListNode_guess*)L.Next_guess()) {
				if (((SortItem_guess*)e->key_00)->rank_10 < ((SortItem_guess*)best->key_00)->rank_10) {
					best = e;
				}
			}
			p->Add_guess(new ListNode_guess(best->key_00));
			L.Remove_guess(best->key_00);
		}
	}
}

// A node of the walk: the record at +0x00, the link at +0x3C and the previous node at +0x40.
struct RecordNode_guess : RecordLocal_guess {
	RecordNode_guess* link_3c;	// +0x3c
	RecordNode_guess* prev_40;	// +0x40
};

struct RecordWalk_guess {
	RecordNode_guess* head_00;	// +0x00
	int pad_04;			// +0x04
	RecordNode_guess* cur_08;	// +0x08
	RecordNode_guess* key_0c;	// +0x0c
	RecordNode_guess* prev_10;	// +0x10
};

// A node of the temporary record index: the record, its key, the bucket chain.
struct RecHashNode_guess {
	RecordLocal_guess* value_00;	// +0x00
	unsigned int hash_04;		// +0x04
	RecHashNode_guess* next_08;	// +0x08
	RecHashNode_guess* NextSame_guess() {
		unsigned int key_guess = hash_04;
		for (RecHashNode_guess* node_guess = next_08; node_guess != 0; node_guess = node_guess->next_08) {
			if (node_guess->hash_04 == key_guess) {
				return node_guess;
			}
		}
		return 0;
	}
};

// The temporary record index: bucket array, bucket count, element count, used buckets.
struct RecHashTable_guess {
	RecHashNode_guess** buckets_00;	// +0x00
	unsigned int bucket_count_04;	// +0x04
	int count_08;			// +0x08
	int used_0c;			// +0x0c
	RecHashTable_guess(int n) {
		buckets_00 = 0;
		bucket_count_04 = 0;
		count_08 = 0;
		used_0c = 0;
		Rehash_guess(n);
	}
	~RecHashTable_guess() {
		Clear_guess();
		delete buckets_00;
	}
	// EXTERNAL: TITANIUM_EQMAIN 0x10004A50 RecHashTable_guess::Rehash_guess
	void Rehash_guess(int n);
	// EXTERNAL: TITANIUM_EQMAIN 0x10016B40 RecHashTable_guess::Clear_guess
	void Clear_guess();
	void Add_guess(RecordLocal_guess* value_guess, unsigned int hash_guess) {
		RecHashNode_guess* node_guess = new RecHashNode_guess;
		node_guess->value_00 = value_guess;
		node_guess->hash_04 = hash_guess;
		unsigned int idx_guess = hash_guess % bucket_count_04;
		RecHashNode_guess* head_guess = buckets_00[idx_guess];
		if (head_guess == 0) {
			node_guess->next_08 = 0;
			buckets_00[idx_guess] = node_guess;
			used_0c++;
			count_08++;
		} else {
			node_guess->next_08 = head_guess;
			buckets_00[idx_guess] = node_guess;
			count_08++;
		}
	}
	RecHashNode_guess* Lookup_guess(unsigned int key_guess) {
		for (RecHashNode_guess* node_guess = buckets_00[key_guess % bucket_count_04]; node_guess != 0;
		     node_guess = node_guess->next_08) {
			if (node_guess->hash_04 == key_guess) {
				return node_guess;
			}
		}
		return 0;
	}
	RecHashNode_guess* First_guess() {
		for (int i = 0; i < (int)bucket_count_04; i++) {
			RecHashNode_guess* node_guess = buckets_00[i];
			if (node_guess != 0) {
				return node_guess;
			}
		}
		return 0;
	}
	RecHashNode_guess* Next_guess(RecHashNode_guess* node_guess) {
		int i = (int)(node_guess->hash_04 % bucket_count_04);
		RecHashNode_guess* next_guess = node_guess->next_08;
		if (next_guess != 0) {
			return next_guess;
		}
		for (i++; i < (int)bucket_count_04; i++) {
			next_guess = buckets_00[i];
			if (next_guess != 0) {
				return next_guess;
			}
		}
		return 0;
	}
};

struct DwordBlock6_guess {
	unsigned int f_00;	// +0x00
	unsigned int f_04;	// +0x04
	unsigned int f_08;	// +0x08
	unsigned int f_0c;	// +0x0c
	unsigned int f_10;	// +0x10
	unsigned int f_14;	// +0x14
	DwordBlock6_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10017430
// Constructor: zeroes the six dword fields of the block.
DwordBlock6_guess::DwordBlock6_guess() {
	f_00 = 0;
	f_04 = 0;
	f_08 = 0;
	f_0c = 0;
	f_10 = 0;
	f_14 = 0;
}

// Indexes the records by their key, rebuilds the list from the records without a parent and
// attaches every record to its parent's child list.
// FUNCTION: TITANIUM_EQMAIN 0x10017450
// Groups records under their parent and sorts each sibling list by rank.
// @early-stop: budget, structural ndiff=235, first-diff shape
void Table40_guess::Finish_guess(NodeList_guess* list) {
	if (list == 0) {
		return;
	}
	RecHashTable_guess index_guess(0x14);
	for (RecordLocal_guess** rec_guess = (RecordLocal_guess**)list->First_guess(); rec_guess != 0;
	     rec_guess = (RecordLocal_guess**)list->Next_guess()) {
		index_guess.Add_guess(*rec_guess, (*rec_guess)->value_04);
	}
	list->RemoveAll_guess();
	for (RecHashNode_guess* node_guess = index_guess.First_guess(); node_guess != 0;
	     node_guess = index_guess.Next_guess(node_guess)) {
		RecordLocal_guess* rec_guess = node_guess->value_00;
		if (rec_guess->value_08 > 0) {
			RecHashNode_guess* found_guess = index_guess.Lookup_guess(rec_guess->value_08);
			while (found_guess != 0) {
				RecordLocal_guess* parent_guess = found_guess->value_00;
				if (parent_guess->value_04 == rec_guess->value_08) {
					((NodeList_guess*)&parent_guess->walk_20)->Add_guess(new ListNode_guess((int)rec_guess));
					rec_guess->value_38 = (int)parent_guess;
					break;
				}
				found_guess = found_guess->NextSame_guess();
			}
		} else {
			list->Add_guess(new ListNode_guess((int)rec_guess));
		}
	}
	Process_guess(list);
	for (RecordLocal_guess** rec_guess = (RecordLocal_guess**)list->First_guess(); rec_guess != 0;
	     rec_guess = (RecordLocal_guess**)list->Next_guess()) {
		Process_guess((NodeList_guess*)&(*rec_guess)->walk_20);
	}
}


// A child list that owns its elements. Clear_guess is the list's own cleanup at 0x1000C820.
struct ElemList_guess : ChildList_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x1000C820 ElemList_guess::Clear_guess
	void Clear_guess();
	~ElemList_guess();
};

// Deletes every element, then clears the list; the base list destructor runs after.
// FUNCTION: TITANIUM_EQMAIN 0x10017760
// Destructor: deletes every list element the list owns, then empties it.
ElemList_guess::~ElemList_guess() {
	void** slot_guess = First_guess();
	while (slot_guess != 0) {
		ListElem_guess* elem_guess = (ListElem_guess*)*slot_guess;
		slot_guess = Next_guess();
		delete elem_guess;
	}
	Clear_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10017830
// Clones the records of a walk into a new table and builds their hierarchy.
// @early-stop: budget, structural ndiff=120, first-diff shape
Table40_guess::Table40_guess(int id, int triple, int walk)
    : HashTable_guess(0x14), StrTriple_guess(), NodeList_guess() {
	const StrTriple_guess* t = (const StrTriple_guess*)triple;
	RecordWalk_guess* w = (RecordWalk_guess*)walk;
	unknown_00 = id;
	(StrTriple_guess&)*this = *t;
	flag_3c = 0;
	NodeList_guess& list = *this;
	RecordNode_guess* n = w->head_00;
	w->cur_08 = n;
	w->prev_10 = 0;
	w->key_0c = n ? n->link_3c : 0;
	while (n) {
		RecordLocal_guess* p = new RecordLocal_guess;
		p->Init_guess(n);
		ListNode_guess* ln = new ListNode_guess((int)p);
		if (list.head_00 == 0) {
			list.head_00 = ln;
		} else {
			list.tail_04->next_04 = ln;
			ln->prev_08 = list.tail_04;
		}
		list.tail_04 = ln;
		list.count_14++;
		RecordNode_guess* c = w->cur_08;
		n = 0;
		if (c) {
			if (c->link_3c) n = c->link_3c;
			w->prev_10 = c;
			w->cur_08 = c->link_3c;
			if (w->cur_08) w->key_0c = w->cur_08->link_3c;
			else w->key_0c = 0;
		} else {
			RecordNode_guess* k = w->key_0c;
			if (k) {
				w->cur_08 = k;
				w->prev_10 = k->prev_40;
				w->key_0c = k->link_3c;
				n = k;
			}
		}
	}
	Finish_guess(this);
}

// FUNCTION: TITANIUM_EQMAIN 0x100179F0
// Swaps in a rebuilt table for an id, dropping the old entry and appending the new.
void NodeList_guess::Replace_guess(int which, int a, int b, HashWalk_guess* w) {
	Table40_guess* t = new Table40_guess(which, a, b);
	t->Rebuild_guess(w);
	if (which != 2) {
		ListEntry_guess* e = Find_guess(which);
		which = (int)e;
		if (e) {
			Remove_guess(which);
			delete (ListElem_guess*)e;
		}
	}
	ListNode_guess* n = new ListNode_guess((int)t);
	if (head_00 == 0) {
		head_00 = n;
	} else {
		tail_04->next_04 = n;
		n->prev_08 = tail_04;
	}
	tail_04 = n;
	count_14++;
}

