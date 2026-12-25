// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14367ADE0;
struct Object_14367B350_1;
struct Object_14367ADE0
{
    char _unk0x00[0xB0];
    void* pB0;                              // 0xB0
};
struct Object_14367B350_1
{
    char _unk0x00[0xE8];
    Object_14367ADE0* pE8;                  // 0xE8
    char _unk0xF0[0x670];
    void* ap760[1];                         // 0x760
    char _unk0x768[0x3A8];
    void* pB10;                             // 0xB10
    char _unk0xB18[0x10];
    void* pB28;                             // 0xB28
};

extern char g_0000000149ADC9B8[];   // 0x0000000149ADC9B8
void sub_0000000143666AD0(void*);   // 0x0000000143666AD0
void sub_000000014367AF60(void*);   // 0x000000014367AF60
int sub_000000014367B350(Object_14367B350_1*);   // 0x000000014367B350
int sub_000000014367C380(void*, void*, void*);   // 0x000000014367C380
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080
int sub_00000001436A2110(void*, int);   // 0x00000001436A2110

// 0x000000014367ADE0
int sub_000000014367ADE0(Object_14367B350_1* pArg1, unsigned char nArg2)
{
    if (pArg1->ap760[5])
    {
        if (pArg1->pB10)
            sub_000000014367B350(pArg1);
        sub_00000001436A2080(pArg1, 2, 2);
        if (sub_000000014367C380(pArg1, pArg1->pB28, pArg1->ap760[5]))
            sub_0000000143694A40(pArg1, g_0000000149ADC9B8, pArg1->ap760[5]);
    }
    else
    {
        if (nArg2 && pArg1->pB10)
        {
            sub_0000000143666AD0(pArg1->pB10);
            pArg1->pB10 = nullptr;
        }
        sub_00000001436A2080(pArg1, 2, 2);
    }
    if (nArg2 && (!pArg1->pE8 || pArg1->pB28 != pArg1->pE8->pB0))
    {
        sub_000000014367AF60(pArg1->pB28);
        pArg1->pB28 = nullptr;
    }
    return sub_00000001436A2110(pArg1, 2);
}
