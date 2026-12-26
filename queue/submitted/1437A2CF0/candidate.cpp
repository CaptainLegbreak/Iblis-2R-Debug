// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) void __stdcall GetNativeSystemInfo(void*);
struct Object_1437A2970_2;
struct Object_1437A2AF0_1;
struct Object_1437A2CF0;
struct Object_1437A2CF0_1;
struct Object_1437A2CF0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x4B];
    unsigned char n6B;                  // 0x6B
};
struct Object_1437A2CF0_1
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[6];
};

int sub_000000014358B3A0(void*);   // 0x000000014358B3A0
unsigned char sub_00000001437A2970(Object_1437A2970_2*);   // 0x00000001437A2970
bool sub_00000001437A2AF0(void*, unsigned long long, Object_1437A2AF0_1*);   // 0x00000001437A2AF0
int sub_00000001437A3B10(int);   // 0x00000001437A3B10

// 0x00000001437A2CF0
void sub_00000001437A2CF0(Object_1437A2CF0* pArg1)
{
    pArg1->n1C = 0;
    void* pLocal1 = 0;
    void* pLocal2 = GetModuleHandleW((void*)L"kernel32.dll");
    pLocal1 = GetProcAddress(pLocal2, (void*)"IsWow64Process2");
    unsigned short nLocal3 = 0;
    unsigned short nLocal4 = 0;
    if (pLocal1 && ((int (*)(void*, void*, void*))pLocal1)(GetCurrentProcess(), &nLocal3, &nLocal4))
    {
        if (nLocal4 == 332)
        {
            pArg1->n1C = 1;
        }
        else
        {
            if (nLocal4 == 0x8664)
            {
                pArg1->n1C = 2;
            }
            else
            {
                if (nLocal4 == 452)
                {
                    pArg1->n1C = 3;
                }
                else
                {
                    if (nLocal4 == 0xAA64)
                    {
                        pArg1->n1C = 4;
                    }
                }
            }
        }
    }
    if (!pArg1->n1C)
    {
        Object_1437A2CF0_1 tLocal5;
        GetNativeSystemInfo(&tLocal5);
        if (!tLocal5.n00)
        {
            pArg1->n1C = 1;
        }
        else
        {
            if (tLocal5.n00 == 9)
            {
                pArg1->n1C = 2;
            }
            else
            {
                if (tLocal5.n00 == 5)
                {
                    pArg1->n1C = 3;
                }
                else
                {
                    if (tLocal5.n00 == 12)
                    {
                        pArg1->n1C = 4;
                    }
                }
            }
        }
    }
    pArg1->n18 = sub_00000001437A3B10(pArg1->n1C);
    if (!pArg1->p10)
    {
        sub_00000001437A2AF0(&pArg1->n6B, (unsigned long long)(unsigned int)sub_000000014358B3A0(&pArg1->n6B), (Object_1437A2AF0_1*)(&pArg1->p10));
    }
    if (!pArg1->p10)
    {
        sub_00000001437A2970((Object_1437A2970_2*)(&pArg1->p10));
    }
}
