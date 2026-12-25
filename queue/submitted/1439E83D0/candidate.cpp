// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall getaddrinfo(void*, void*, void*, void*);
extern "C" __declspec(dllimport) int __stdcall socket(int, int, int);
extern "C" __declspec(dllimport) int __stdcall connect(void*, void*, int);
extern "C" __declspec(dllimport) void __stdcall closesocket(void*);
extern "C" __declspec(dllimport) void __stdcall freeaddrinfo(void*);
struct Object_1439E83D0;
struct Object_1439E83D0_1;
struct Object_1439E83D0_2;
struct Object_1439E83D0_3;
struct Object_1439E83D0
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_1439E83D0_1
{
    int _unk0x00;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* _unk0x10[4];
};
struct Object_1439E83D0_2
{
    long long _unk0x00[4];
};
struct Object_1439E83D0_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0xC];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};

int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
extern "C" void* memset(void*, int, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439E83D0
bool sub_00000001439E83D0(Object_1439E83D0* pArg1, void* pArg2, int nArg3)
{
    pArg1->n14 == -1 || (_wassert(L"m_sock == -1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\common\\TracySocket.cpp", 225), 0);
    Object_1439E83D0_1 tLocal1;
    memset(&tLocal1, 0, 48);
    tLocal1.n04 = 0;
    tLocal1.n08 = 1;
    Object_1439E83D0_2 tLocal2;
    sub_0000000140367BA0(&tLocal2, (void*)"%i", nArg3);
    void* pLocal3;
    if (getaddrinfo(pArg2, &tLocal2, &tLocal1, &pLocal3))
    {
        return false;
    }
    int nLocal4 = 0;
    Object_1439E83D0_3* pLocal5 = (Object_1439E83D0_3*)pLocal3;
    for (; pLocal5; pLocal5 = (Object_1439E83D0_3*)pLocal5->p28)
    {
        nLocal4 = socket(pLocal5->n04, pLocal5->n08, pLocal5->n0C);
        if (nLocal4 == -1)
        {
            continue;
        }
        if (connect((void*)(long long)nLocal4, pLocal5->p20, pLocal5->n10) == -1)
        {
            closesocket((void*)(long long)nLocal4);
            continue;
        }
        break;
    }
    freeaddrinfo(pLocal3);
    if (!pLocal5)
    {
        return false;
    }
    pArg1->n14 = nLocal4;
    return true;
}
