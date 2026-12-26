// iblis: std:c++17
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the operator itself, for new T[n]
void operator delete[](void*);   // 0x00000001437D56D0
// iblis: differs the operator itself, for delete[]

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void __stdcall FreeLibrary(void*);
extern "C" __declspec(dllimport) void __stdcall CoTaskMemFree(void*);
struct Buffer;
struct Object_1403C39E0;
struct KnownFolder { unsigned int n00; unsigned short n04, n06; unsigned char a08[8]; };
struct Object_1457E1630;
struct Object_1457E1630_1;
struct Object_1457E1630_2;
struct Object_1457E1630_3;
struct Object_1457E1630_4;
struct Object_1457E1630_5;
struct Object_1457E1630_6;
struct Object_1457E1630_7;
struct Object_1457E1630
{
    long long _unk0x00[5];
};
struct Object_1457E1630_1
{
    char _unk0x00[0x20A];
};
#pragma pack(push, 1)
struct Object_1457E1630_2
{
    Object_1457E1630_3* p00;            // 0x00
    int n08;                            // 0x08
};
#pragma pack(pop)
struct Object_1457E1630_3
{
    unsigned short n00;                 // 0x00
};
struct Object_1457E1630_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1457E1630_5
{
    long long _unk0x00[7];
};
struct Object_1457E1630_6
{
    long long _unk0x00[5];
};
struct Object_1457E1630_7
{
    char n00;                           // 0x00
};

struct Held_14337E900
{
    ~Held_14337E900();   // 0x000000014337E900
    void* _unk0x00[1];
};
extern const KnownFolder g_0000000148406E28;   // 0x0000000148406E28
extern const KnownFolder g_0000000148409258;   // 0x0000000148409258
void* Name_143507760(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403C0520(void*);   // 0x00000001403C0520
void* sub_00000001403C39E0(Object_1403C39E0*, void*);   // 0x00000001403C39E0
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* Part_14337E900(void*, void*, void*);   // 0x000000014337AD40
extern "C" int _wgetenv_s(unsigned long long*, void*, unsigned long long, const wchar_t*);   // 0x0000000143AFC0C4
void* sub_00000001457E2E20(void*, void*);   // 0x00000001457E2E20

// 0x00000001457E1630
void* sub_00000001457E1630(void* pArg1, unsigned char nArg2)
{
    if (false)
    {
        sub_0000000140BBFFF0(&nArg2);
    }
    Object_1457E1630 tLocal1;
    InlineString16(&tLocal1);
    Object_1457E1630_1 tLocal3 = {};
    struct { Object_1457E1630_3* a; int b; } g_85_123;
    g_85_123.a = (Object_1457E1630_3*)(&tLocal3);
    if (!g_85_123.a->n00)
    {
        void* pLocal4 = LoadLibraryA((void*)"shell32.dll");
        int nLocal5 = -0x7FFFBFFB;
        if (pLocal4)
        {
            void* pLocal6 = GetProcAddress(pLocal4, (void*)"SHGetKnownFolderPath");
            if (pLocal6)
            {
                nLocal5 = ((int (*)(const KnownFolder&, int, int, void*))pLocal6)(nArg2 ? g_0000000148406E28 : g_0000000148409258, 0x400, 0, &g_85_123.a);
                if (!g_85_123.a)
                {
                    g_85_123.a = (Object_1457E1630_3*)(&tLocal3);
                }
            }
            FreeLibrary(pLocal4);
        }
    }
    if (!g_85_123.a->n00)
    {
        void* pLocal7 = LoadLibraryA((void*)"shfolder.dll");
        int nLocal8 = -0x7FFFBFFB;
        if (pLocal7)
        {
            void* pLocal9 = GetProcAddress(pLocal7, (void*)"SHGetFolderPathW");
            if (pLocal9)
            {
                nLocal8 = ((int (*)(int, int, int, int, void*))pLocal9)(0, nArg2 ? 43 : 26, 0, 0, &tLocal3);
            }
            FreeLibrary(pLocal7);
        }
    }
    unsigned long long nNeeded = 0;
    unsigned long long nLocal11 = 0;
    if (!g_85_123.a->n00)
    {
        g_85_123.b = _wgetenv_s(&nNeeded, g_85_123.a, 260, nArg2 ? L"COMMONPROGRAMFILES" : L"LOCALAPPDATA");
        if (g_85_123.b && g_85_123.b == 34)
        {
            nLocal11 = nNeeded + 1;
            g_85_123.a = (Object_1457E1630_3*)new unsigned short[nLocal11 + 1];
            g_85_123.b = _wgetenv_s(&nNeeded, g_85_123.a, nLocal11, nArg2 ? L"COMMONPROGRAMFILES" : L"LOCALAPPDATA");
        }
    }
    unsigned char nLocal15;
    void* pLocal14 = sub_000000014337AD30(&nLocal15);
    void* pLocal16 = g_85_123.a;
    Object_1457E1630_5 tLocal17;
    Part_14337E900(&tLocal17, pLocal16, pLocal14);
    Object_1457E1630_6 tLocal18;
    String_000000014005D040(&tLocal1, sub_00000001457E2E20(&tLocal18, &tLocal17));
    FreeBuffer(*(Buffer*)(&tLocal18));
    ((Held_14337E900*)(&tLocal17))->Held_14337E900::~Held_14337E900();
    if (g_85_123.a != (void*)(&tLocal3))
    {
        if (nLocal11)
        {
            delete[] (char*)g_85_123.a;
        }
        else
        {
            CoTaskMemFree(g_85_123.a);
        }
    }
    void* pLocal19;
    if (!sub_00000001403975D0(&tLocal1) && ((Object_1457E1630_7*)sub_00000001403C0520(sub_00000001403C39E0((Object_1403C39E0*)(&tLocal1), &pLocal19)))->n00 != 92)
    {
        sub_00000001403D8E40(&tLocal1, 92);
    }
    void* pLocal20;
    if (((Object_1457E1630_7*)sub_00000001403C0520(sub_00000001403C39E0((Object_1403C39E0*)(&tLocal1), &pLocal20)))->n00 != 92)
    {
        sub_00000001403D8E40(&tLocal1, 92);
    }
    Name_143507760(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
