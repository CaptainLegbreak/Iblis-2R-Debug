// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreExA(int, int, int, int, int, int);
struct Object_1442AECE0;
struct Object_1442B9920;
struct Object_1442BA510_1;
struct Object_1442BE060;
struct Object_1442BE060_1;
struct Object_1442BE060_2;
struct Object_1442BE060
{
    char _unk0x00[0x12C0];
    unsigned char n12C0;                // 0x12C0
    char _unk0x12C1[0x2227];
    int n34E8;                          // 0x34E8
    char _unk0x34EC[0x274];
    int n3760;                          // 0x3760
    int n3764;                          // 0x3764
    char _unk0x3768[0x4];
    unsigned int n376C;                 // 0x376C
    unsigned int n3770;                 // 0x3770
    char _unk0x3774[0x4C];
    void* p37C0;                        // 0x37C0
    void* p37C8;                        // 0x37C8
    void* p37D0;                        // 0x37D0
    void* p37D8;                        // 0x37D8
    void* p37E0;                        // 0x37E0
};
struct Object_1442BE060_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x129F];
};
struct Object_1442BE060_2
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

extern char g_0000000149CA9D40[];   // 0x0000000149CA9D40
extern char g_0000000149CA9D70[];   // 0x0000000149CA9D70
extern char g_0000000149CA9DA8[];   // 0x0000000149CA9DA8
extern char g_0000000149CA9DD0[];   // 0x0000000149CA9DD0
extern "C" void* memset(void*, int, unsigned long long);
void sub_00000001442AECE0(Object_1442AECE0*, int, void*, ...);   // 0x00000001442AECE0
void sub_00000001442B9920(Object_1442B9920*);   // 0x00000001442B9920
void* sub_00000001442BA510(long long, Object_1442BA510_1*);   // 0x00000001442BA510
void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void sub_00000001442BBBE0(void*, void*, void*, void*);   // 0x00000001442BBBE0
void sub_00000001442BDF50(void*);   // 0x00000001442BDF50

// 0x00000001442BE060
void sub_00000001442BE060(Object_1442BE060* pArg1)
{
    int nLocal1 = 0;
    pArg1->n3760 = 0;
    pArg1->n3770 = 0;
    nLocal1 = pArg1->n3764 > 8 ? 8 : pArg1->n3764;
    if (nLocal1 > pArg1->n34E8)
    {
        nLocal1 = pArg1->n34E8;
    }
    if (nLocal1 > 1)
    {
        pArg1->n3760 = 1;
        pArg1->n376C = nLocal1 - 1;
        do
        {
            pArg1->p37D0 = sub_00000001442BA5D0((void*)8, (void*)(unsigned long long)pArg1->n376C);
            if (!pArg1->p37D0)
            {
                sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n12C0), 2, g_0000000149CA9D40);
            }
        } while (false);
        do
        {
            pArg1->p37D8 = sub_00000001442BA5D0((void*)8, (void*)(unsigned long long)pArg1->n376C);
            if (!pArg1->p37D8)
            {
                sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n12C0), 2, g_0000000149CA9D70);
            }
        } while (false);
        do
        {
            do
            {
                pArg1->p37C0 = sub_00000001442BA510(32, (Object_1442BA510_1*)((unsigned long long)pArg1->n376C * 0x12A0));
                if (!pArg1->p37C0)
                {
                    sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n12C0), 2, g_0000000149CA9DA8);
                }
            } while (false);
            memset(pArg1->p37C0, 0, (unsigned long long)pArg1->n376C * 0x12A0);
        } while (false);
        do
        {
            pArg1->p37C8 = sub_00000001442BA5D0((void*)24, (void*)(unsigned long long)pArg1->n376C);
            if (!pArg1->p37C8)
            {
                sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n12C0), 2, g_0000000149CA9DD0);
            }
        } while (false);
        unsigned int nLocal2 = 0;
        for (; nLocal2 < pArg1->n376C; ++nLocal2)
        {
            void* pLocal3 = CreateSemaphoreExA(0, 0, 0x8000, 0, 0, 0x1F0003);
            ((long long*)pArg1->p37D8)[nLocal2] = (long long)pLocal3;
            sub_00000001442B9920((Object_1442B9920*)(&((Object_1442BE060_1*)pArg1->p37C0)[nLocal2].n00));
            ((Object_1442BE060_2*)pArg1->p37C8)[nLocal2].n00 = nLocal2;
            ((Object_1442BE060_2*)pArg1->p37C8)[nLocal2].p08 = pArg1;
            ((Object_1442BE060_2*)pArg1->p37C8)[nLocal2].p10 = (Object_1442BE060_1*)pArg1->p37C0 + nLocal2;
            sub_00000001442BBBE0((void**)pArg1->p37D0 + nLocal2, 0, (void*)sub_00000001442BDF50, (Object_1442BE060_2*)pArg1->p37C8 + nLocal2);
        }
        void* pLocal4 = CreateSemaphoreExA(0, 0, 0x8000, 0, 0, 0x1F0003);
        pArg1->p37E0 = pLocal4;
        pArg1->n3770 = pArg1->n376C;
    }
}
