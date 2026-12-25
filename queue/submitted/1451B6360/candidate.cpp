struct String_1400357E0
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    char aBuffer[16];                       // 0x18
};
void Erase(String_1400357E0* pDest, const String_1400357E0* pSource);   // 0x00000001403BFE60

struct CB30 { union { unsigned char bHeap : 1; unsigned long long aWords[5]; }; };
struct CB58 { union { unsigned char bHeap : 1; unsigned long long aWords[5]; }; };
struct CB80 { union { unsigned char bHeap : 1; unsigned long long aWords[5]; }; };
struct CBA8 { union { unsigned char bHeap : 1; unsigned long long aWords[5]; }; };
struct CBD0 { union { unsigned char bHeap : 1; unsigned long long aWords[5]; }; };
struct CBF8 { union { unsigned char bHeap : 1; unsigned long long aWords[5]; }; };
void AssignCB30(CB30* pDest, const CB30* pSource);   // 0x00000001451B6220
void AssignCB58(CB58* pDest, const CB58* pSource);   // 0x00000001451B6220
void AssignCB80(CB80* pDest, const CB80* pSource);   // 0x00000001451B62E0
void AssignCBA8(CBA8* pDest, const CBA8* pSource);   // 0x00000001451B6320
void AssignCBD0(CBD0* pDest, const CBD0* pSource);   // 0x00000001451B6260
void AssignCBF8(CBF8* pDest, const CBF8* pSource);   // 0x00000001451B6260

struct Settings_1412CB630
{
    int n00;                                // 0x000
    int n04;                                // 0x004
    String_1400357E0 tName;                 // 0x008
    CB30 t30;                               // 0x030
    CB58 t58;                               // 0x058
    CB80 t80;                               // 0x080
    CBA8 tA8;                               // 0x0A8
    CBD0 tD0;                               // 0x0D0
    CBF8 tF8;                               // 0x0F8
    bool b120;                              // 0x120

    Settings_1412CB630& operator=(const Settings_1412CB630& t);
};

// Copies the settings: the name, the six callbacks and the flag.
// 0x00000001451B6360
Settings_1412CB630& Settings_1412CB630::operator=(const Settings_1412CB630& t)
{
    n00 = t.n00;
    n04 = t.n04;
    Erase(&tName, &t.tName);
    AssignCB30(&t30, &t.t30);
    AssignCB58(&t58, &t.t58);
    AssignCB80(&t80, &t.t80);
    AssignCBA8(&tA8, &t.tA8);
    AssignCBD0(&tD0, &t.tD0);
    AssignCBF8(&tF8, &t.tF8);
    b120 = t.b120;
    return *this;
}
