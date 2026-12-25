// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1437319D0;
struct Object_1437319D0_1;
struct Object_1437319D0_2;
struct Object_1437319D0_3;
struct Object_1437319D0_3
{
    char _unk0x00[0x100];
};
struct Object_1437319D0_2
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
    char _unk0x12[0x6];
    void* p18;                              // 0x18
};
struct Object_1437319D0_1
{
    char _unk0x00[0x100];
};
struct Object_1437319D0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0xD];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    unsigned long long n20;                 // 0x20
};

extern unsigned char g_000000014B0865B2;   // 0x000000014B0865B2
void* sub_000000014372DC00(void*);   // 0x000000014372DC00
unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
int sub_000000014372FC60(unsigned char, void*);   // 0x000000014372FC60
void sub_0000000143730CB0(void*, unsigned char);   // 0x0000000143730CB0
void sub_0000000143732040(void*);   // 0x0000000143732040
void* sub_0000000143732170(void*);   // 0x0000000143732170
extern "C" __declspec(dllimport) int IsBadReadPtr(void*, int);

// 0x00000001437319D0
void sub_00000001437319D0(Object_1437319D0* pArg1, void* pArg2)
{
    unsigned long long nLocal1;
    Object_1437319D0* pLocal2;
    Object_1437319D0_1* pLocal3;
    Object_1437319D0* pLocal4;
    unsigned short nLocal5;
    unsigned int nLocal6;
    switch (sub_000000014372DF50(&pArg1->n02))
    {
    case 12:
        pLocal2 = pArg1;
        if (pLocal2->n10 != 0)
            g_000000014B0865B2 = 1;
        else
            g_000000014B0865B2 = 0;
        break;
    case 16:
        pLocal4 = pArg1;
        pLocal3 = (Object_1437319D0_1*)((unsigned long long)(long long)sub_000000014372DC00(pLocal4->p18) / 128 * 128);
        nLocal5 = sub_000000014372DF50(&pLocal4->n10);
        nLocal1 = pLocal4->n20 / 256 + (long long)(pLocal4->n20 % 256 > 0 ? 1 : 0);
        nLocal6 = 0;
        for (; (unsigned long long)nLocal6 < nLocal1; ++nLocal6)
        {
            Object_1437319D0_2 tLocal7;
            sub_0000000143732040(&tLocal7);
            tLocal7.p18 = sub_0000000143732170(pLocal3);
            tLocal7.n10 = sub_000000014372DF50(&nLocal5);
            if (!IsBadReadPtr(&pLocal3[(unsigned long long)nLocal6], 256))
            {
                Object_1437319D0_3 tLocal8;
                memcpy(&tLocal8, (const void*)(&pLocal3[(unsigned long long)nLocal6]), 256);
                sub_0000000143730CB0(&tLocal7, 0);
            }
        }
        break;
    default:
        sub_000000014372FC60(0, (void*)"core::MemMonitor: cannot handle packet.\n");
    }
}
