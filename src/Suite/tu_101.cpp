// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 101 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// Base of the node index table: 0x3C bytes (the entry pool's item array and paged queue).
// Its constructor (0x10096310) and destructor (0x10096670) are defined in other units.
struct EntryBase101_guess
{
    unsigned char pad_0000_guess[0x3c];    // 0x00

    // EXTERNAL: TITANIUM_EQMAIN 0x10096310 EntryBase101_guess::EntryBase101_guess
    // EXTERNAL: TITANIUM 0x0060B7C0 EntryBase101_guess::EntryBase101_guess
    EntryBase101_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10096670 EntryBase101_guess::~EntryBase101_guess
    // EXTERNAL: TITANIUM 0x0060BB20 EntryBase101_guess::~EntryBase101_guess
    ~EntryBase101_guess();
};

struct HashNode101_guess;
struct SuiteIniFile101_guess;

// The object a chain node owns: the key CXStr at +8. Its destructor is the forwarder at 0x10096210.
struct IndexedObj101_guess {
    unsigned char pad_0000_guess[8];    // 0x00
    CXStr key_0008_guess;               // 0x08

    // EXTERNAL: TITANIUM_EQMAIN 0x10096210 IndexedObj101_guess::~IndexedObj101_guess
    ~IndexedObj101_guess();
};

// Chain node: the owned object at +0, the key hash at +4, the next node at +8.
struct HashNode101_guess {
    IndexedObj101_guess* obj_0000_guess;    // 0x00
    unsigned int hash_0004_guess;           // 0x04
    HashNode101_guess* next_0008_guess;     // 0x08
};

// Bucket table: heads at +0x3C, count at +0x48, tail index at +0x4C, link array at +0x50.
struct NodeIndexTable_guess : EntryBase101_guess
{
    HashNode101_guess** heads_003c_guess;  // 0x3C
    int pad_0040_guess[2];                 // 0x40
    int count_0048_guess;                  // 0x48
    int tail_004c_guess;                   // 0x4C
    int* links_0050_guess;                 // 0x50

    // EXTERNAL: TITANIUM_EQMAIN 0x10096E60 NodeIndexTable_guess::Init_guess
    // EXTERNAL: TITANIUM 0x0060B680 NodeIndexTable_guess::Init_guess
    void Init_guess(int size_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x10097370 NodeIndexTable_guess::Relink_guess
    // EXTERNAL: TITANIUM 0x005757A0 NodeIndexTable_guess::Relink_guess
    void Relink_guess(HashNode101_guess* node_guess, int hash_guess);

    // The node after this one: the rest of its chain, then the next non-empty bucket.
    HashNode101_guess* Next_guess(HashNode101_guess* node_guess)
    {
        int b_guess = node_guess->hash_0004_guess % pad_0040_guess[0];
        if (node_guess->next_0008_guess != 0) {
            return node_guess->next_0008_guess;
        }
        if (++b_guess < pad_0040_guess[0]) {
            for (; b_guess < pad_0040_guess[0]; ++b_guess) {
                HashNode101_guess* head_guess = heads_003c_guess[b_guess];
                if (head_guess != 0) {
                    return head_guess;
                }
            }
        }
        return 0;
    }

    void Clear_guess();

    // Returns the slot stored for a key, or 0.
    // EXTERNAL: TITANIUM_EQMAIN 0x10096220 NodeIndexTable_guess::Find_guess
    // EXTERNAL: TITANIUM 0x0060B5F0 NodeIndexTable_guess::Find_guess
    SuiteIniFile101_guess** Find_guess(const char* key_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100966F0 NodeIndexTable_guess::Load_guess
    // EXTERNAL: TITANIUM 0x0060BBA0 NodeIndexTable_guess::Load_guess
    bool Load_guess(void* const& obj_guess);

    NodeIndexTable_guess(int size_guess);
    ~NodeIndexTable_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100967B0
// FUNCTION: TITANIUM 0x0060BC60
// Initializes an empty string-keyed hash index with the requested number of buckets.
NodeIndexTable_guess::NodeIndexTable_guess(int size_guess)
{
    heads_003c_guess = 0;
    pad_0040_guess[0] = 0;
    pad_0040_guess[1] = 0;
    count_0048_guess = 0;
    links_0050_guess = 0;
    tail_004c_guess = -1;
    Init_guess(size_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10096810
// FUNCTION: TITANIUM 0x0060BCC0
// Frees the bucket and link arrays owned by the string-keyed hash index.
NodeIndexTable_guess::~NodeIndexTable_guess()
{
    delete[] heads_003c_guess;
    delete[] links_0050_guess;
}

// Walks every chain. Each node is relinked by its key hash, then its owned object is deleted.
// FUNCTION: TITANIUM_EQMAIN 0x100969B0
// Deletes the objects in one occupied bucket of the string-keyed index, relinking each node first.
// @early-stop: budget, diff ndiff=9, first-diff order_only
void NodeIndexTable_guess::Clear_guess()
{
    for (int i_guess = 0; i_guess < pad_0040_guess[0]; ++i_guess) {
        HashNode101_guess* node_guess = heads_003c_guess[i_guess];
        if (node_guess != 0) {
            HashNode101_guess* next_guess;
            do {
                next_guess = Next_guess(node_guess);
                IndexedObj101_guess* obj_guess = node_guess->obj_0000_guess;
                char* text_guess = obj_guess->key_0008_guess;
                char ch_guess = *text_guess;
                unsigned int hash_guess = 0;
                while (ch_guess != 0) {
                    hash_guess = ((int)hash_guess >> 0x1a) ^ (toupper((int)ch_guess) + hash_guess * 0x1f);
                    ++text_guess;
                    ch_guess = *text_guess;
                }
                Relink_guess(node_guess, hash_guess);
                delete node_guess->obj_0000_guess;
                node_guess = next_guess;
            } while (next_guess != 0);
            return;
        }
    }
}

// The ini file object a write goes to (0x10096880 finds it for a file name). 16 bytes.
struct SuiteIniFile101_guess
{
    unsigned char pad_0000_guess[0x10];    // 0x00

    // EXTERNAL: TITANIUM_EQMAIN 0x10097FD0 SuiteIniFile101_guess::SuiteIniFile101_guess
    // EXTERNAL: TITANIUM 0x005765B0 SuiteIniFile101_guess::SuiteIniFile101_guess
    SuiteIniFile101_guess(const char* name_guess, int flags_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10097CC0 SuiteIniFile101_guess::~SuiteIniFile101_guess
    // EXTERNAL: TITANIUM 0x005761D0 SuiteIniFile101_guess::~SuiteIniFile101_guess
    ~SuiteIniFile101_guess();

    // EXTERNAL: TITANIUM_EQMAIN 0x10097B40 SuiteIniFile101_guess::Write_guess
    // EXTERNAL: TITANIUM 0x00576050 SuiteIniFile101_guess::Write_guess
    bool Write_guess(const char* key_guess, const char* value_guess, const char* section_guess);

    // EXTERNAL: TITANIUM 0x00575070 SuiteIniFile101_guess::GetInt_guess
    int GetInt_guess(const char* key_guess, int fallback_guess, const char* section_guess);

    // EXTERNAL: TITANIUM 0x00574F50 SuiteIniFile101_guess::GetString_guess
    void GetString_guess(const char* section_guess, const char* key_guess, const char* default_guess,
        char* value_guess, unsigned int size_guess);
};

SuiteIniFile101_guess* __cdecl SuiteFindIniFile101_guess(const char* file_guess);

// The UI ini file name (login); null when there is none.
// EXTERNAL: TITANIUM_EQMAIN 0x10017E60 SuiteNewUiIni_guess
// EXTERNAL: TITANIUM 0x00559545 SuiteNewUiIni_guess
const char* __cdecl SuiteNewUiIni_guess();

// The character ini file name (<name>_<server>.ini); null before login.
// EXTERNAL: TITANIUM 0x0055955C GetCustomIniFilename_guess
const char* __cdecl GetCustomIniFilename_guess();

// The out-of-line ini read (0x0060BE50): the UI ini value, or the default copied when there is no ini file.
int __cdecl IniReadBody101_guess(const char* section_guess, const char* key_guess,
    const char* default_guess, char* value_guess, unsigned int size_guess,
    const char* filename_guess);

// Reads an int from the ini file named by the last argument; the fallback when there is no file.
// FUNCTION: TITANIUM 0x0060BE20
// Reads an integer setting from the named INI file, falling back when it is unavailable.
int __cdecl SuiteReadIniIntFile_guess(const char* section_guess, const char* key_guess,
    int fallback_guess, const char* file_guess)
{
    SuiteIniFile101_guess* ini_guess = SuiteFindIniFile101_guess(file_guess);
    if (ini_guess == 0) {
        return fallback_guess;
    }
    return ini_guess->GetInt_guess(key_guess, fallback_guess, section_guess);
}

// The out-of-line ini read: the UI ini value, or the default copied when there is no ini file.
// FUNCTION: TITANIUM 0x0060BE50
// Reads a string setting from an INI file into a buffer, using the default when missing.
int __cdecl IniReadBody101_guess(const char* section_guess, const char* key_guess,
    const char* default_guess, char* value_guess, unsigned int size_guess,
    const char* filename_guess)
{
    SuiteIniFile101_guess* ini_guess = SuiteFindIniFile101_guess(filename_guess);
    if (ini_guess == 0) {
        strncpy(value_guess, default_guess, size_guess);
        return strlen(value_guess);
    }
    ini_guess->GetString_guess(section_guess, key_guess, default_guess, value_guess, size_guess);
    return strlen(value_guess);
}

// Writes one ini value to the file named by the last argument; 0 when there is no file.
// FUNCTION: TITANIUM 0x0060BEB0
// Writes a key/value pair to the named INI file and reports whether it succeeded.
int __cdecl SuiteWriteIniValueOk_guess(const char* section_guess, const char* key_guess,
    const char* value_guess, const char* file_guess)
{
    SuiteIniFile101_guess* ini_guess = SuiteFindIniFile101_guess(file_guess);
    if (ini_guess == 0) {
        return 0;
    }
    return ini_guess->Write_guess(key_guess, value_guess, section_guess);
}

// Writes one ini value to the file named by the last argument.
// FUNCTION: TITANIUM 0x0060BEE0
// Writes a key/value pair to the named INI file, ignoring the result.
void __cdecl SuiteWriteIniValueFile_guess(const char* section_guess, const char* key_guess,
    const char* value_guess, const char* file_guess)
{
    SuiteIniFile101_guess* ini_guess = SuiteFindIniFile101_guess(file_guess);
    if (ini_guess != 0) {
        ini_guess->Write_guess(key_guess, value_guess, section_guess);
    }
}

// Forwards the read to the body (a tail jump).
// FUNCTION: TITANIUM 0x0060BF10
// Thunk that forwards to IniReadBody101_guess to read a string INI setting.
int __cdecl IniRead101_guess(const char* section_guess, const char* key_guess,
    const char* default_guess, char* value_guess, unsigned int size_guess,
    const char* filename_guess)
{
    return IniReadBody101_guess(section_guess, key_guess, default_guess, value_guess,
        size_guess, filename_guess);
}

// Writes one ini value (section, key, value).
// FUNCTION: TITANIUM_EQMAIN 0x10096970
// FUNCTION: TITANIUM 0x0060BF20
// Writes a key/value pair to the active UI INI file, if one is open.
void __cdecl SuiteWriteIniValue_guess(const char* section_guess, const char* key_guess, const char* value_guess)
{
    if (SuiteNewUiIni_guess() != 0) {
        SuiteIniFile101_guess* ini_guess = SuiteFindIniFile101_guess(SuiteNewUiIni_guess());
        if (ini_guess != 0) {
            ini_guess->Write_guess(key_guess, value_guess, section_guess);
        }
    }
}

// Writes one value to the character's ini file (same shape as SuiteWriteIniValue_guess).
// FUNCTION: TITANIUM 0x0060BF60
// Writes a key/value pair to the custom INI file, if one is configured.
void __cdecl SuiteWriteCustomIniValue_guess(const char* section_guess, const char* key_guess, const char* value_guess)
{
    if (GetCustomIniFilename_guess() != 0) {
        SuiteIniFile101_guess* ini_guess = SuiteFindIniFile101_guess(GetCustomIniFilename_guess());
        if (ini_guess != 0) {
            ini_guess->Write_guess(key_guess, value_guess, section_guess);
        }
    }
}

// Reads an int from defaults.ini, then from the character's ini; the fallback when neither has it.
// FUNCTION: TITANIUM 0x0060C030
// Reads an integer from defaults.ini, then lets the custom INI file override it.
int __cdecl SuiteReadIniIntDefaults_guess(const char* section_guess, const char* key_guess, int fallback_guess)
{
    if (GetCustomIniFilename_guess() == 0) {
        return 0;
    }
    SuiteIniFile101_guess* ini_guess = SuiteFindIniFile101_guess(".\\defaults.ini");
    int value_guess;
    if (ini_guess == 0) {
        value_guess = fallback_guess;
    } else {
        value_guess = ini_guess->GetInt_guess(key_guess, fallback_guess, section_guess);
    }
    SuiteIniFile101_guess* custom_guess = SuiteFindIniFile101_guess(GetCustomIniFilename_guess());
    if (custom_guess == 0) {
        return value_guess;
    }
    return custom_guess->GetInt_guess(key_guess, value_guess, section_guess);
}

// The 100-bucket index table the front end's global object is built from.
struct UiNodeIndex_guess : NodeIndexTable_guess
{
    UiNodeIndex_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10096A90
// FUNCTION: TITANIUM 0x0060C0A0
// Constructs a string-keyed index with 100 hash buckets.
UiNodeIndex_guess::UiNodeIndex_guess() : NodeIndexTable_guess(100)
{
}

// The front end's index object, built from the 100-bucket table above.
#define g_uiNodeIndex101_guess SUITE_GLOBAL(UiNodeIndex_guess, 0x0099E390, 0x102E3238)

// EXTERNAL: TITANIUM_EQMAIN 0x10096AB0 SuiteDbgLog101_guess
// EXTERNAL: TITANIUM 0x00574110 SuiteDbgLog101_guess
void SuiteDbgLog101_guess(const char* fmt_guess, ...);

// Finds a cached ini file by name; if it is not cached, parses it and adds it. 0 on failure.
// FUNCTION: TITANIUM_EQMAIN 0x10096880
// @early-stop: tiebreak, diff ndiff=10, first-diff shape
// FUNCTION: TITANIUM 0x0060BD30
// Returns the cached INI file for a path, parsing and registering it on first use.
SuiteIniFile101_guess* __cdecl SuiteFindIniFile101_guess(const char* file_guess)
{
    if (file_guess != 0) {
        SuiteIniFile101_guess** found_guess = g_uiNodeIndex101_guess.Find_guess(file_guess);
        if (found_guess != 0) {
            return *found_guess;
        }
        SuiteDbgLog101_guess("Parsing INI file %s", file_guess);
        SuiteIniFile101_guess* ini_guess = new SuiteIniFile101_guess(file_guess, 1);
        if (!g_uiNodeIndex101_guess.Load_guess(ini_guess)) {
            SuiteDbgLog101_guess("Unable to load INI file %s", file_guess);
            delete ini_guess;
        } else {
            SuiteDbgLog101_guess("INI file %s loaded.", file_guess);
            return ini_guess;
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10096AA0
// Clears the global string-keyed index; its clear routine stops after the first occupied bucket.
void FrontEndIndexDone101_guess()
{
    g_uiNodeIndex101_guess.Clear_guess();
}
