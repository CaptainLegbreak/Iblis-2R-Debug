// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall getaddrinfo(int, void*, void*, void*);
extern "C" __declspec(dllimport) int __stdcall socket(int, int, int);
extern "C" __declspec(dllimport) void __stdcall setsockopt(void*, int, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall bind(void*, void*, int);
extern "C" __declspec(dllimport) void __stdcall freeaddrinfo(void*);
extern "C" __declspec(dllimport) int __stdcall listen(void*, int);
struct Object_1439E8C30;
struct Object_1439E8C30_1;
struct Object_1439E8C30_2;
struct Object_1439E8C30_3;
struct Object_1439E8C30
{
    int n00;                            // 0x00
};
struct Object_1439E8C30_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* _unk0x10[4];
};
struct Object_1439E8C30_2
{
    long long _unk0x00[4];
};
struct Object_1439E8C30_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0xC];
    void* p20;                          // 0x20
};

int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
extern "C" void* memset(void*, int, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439E8C30
bool sub_00000001439E8C30(Object_1439E8C30* pArg1, int nArg2, int nArg3)
{
    pArg1->n00 == -1 || (_wassert(L"m_sock == -1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\common\\TracySocket.cpp", 537), 0);
    Object_1439E8C30_1 tLocal1;
    memset(&tLocal1, 0, 48);
    tLocal1.n04 = 23;
    tLocal1.n08 = 1;
    tLocal1.n00 = 1;
    Object_1439E8C30_2 tLocal2;
    sub_0000000140367BA0(&tLocal2, (void*)"%i", nArg2);
    Object_1439E8C30_3* pLocal3;
    if (getaddrinfo(0, &tLocal2, &tLocal1, &pLocal3))
    {
        return false;
    }
    pArg1->n00 = socket(pLocal3->n04, pLocal3->n08, pLocal3->n0C);
    int nLocal4 = 0;
    setsockopt((void*)(long long)pArg1->n00, 41, 27, &nLocal4, 4);
    if (bind((void*)(long long)pArg1->n00, pLocal3->p20, pLocal3->n10) == -1)
    {
        freeaddrinfo(pLocal3);
        return false;
    }
    if (listen((void*)(long long)pArg1->n00, nArg3) == -1)
    {
        freeaddrinfo(pLocal3);
        return false;
    }
    freeaddrinfo(pLocal3);
    return true;
}
