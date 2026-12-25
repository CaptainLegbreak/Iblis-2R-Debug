// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) unsigned short __stdcall htons(unsigned short);
extern "C" __declspec(dllimport) void __stdcall sendto(void*, void*, int, int, void*, int);
struct Object_1439E91A0;
struct Object_1439E91A0_1;
struct Object_1439E91A0
{
    int n00;                            // 0x00
};
struct Object_1439E91A0_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    char _unk0x08[0x8];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439E91A0
void sub_00000001439E91A0(Object_1439E91A0* pArg1, int nArg2, void* pArg3, int nArg4)
{
    pArg1->n00 != -1 || (_wassert(L"m_sock != -1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\common\\TracySocket.cpp", 851), 0);
    Object_1439E91A0_1 tLocal1;
    tLocal1.n00 = 2;
    tLocal1.n02 = htons(*(unsigned short*)&nArg2);
    tLocal1.n04 = -1;
    sendto((void*)(long long)pArg1->n00, pArg3, nArg4, 0, &tLocal1, 16);
}
