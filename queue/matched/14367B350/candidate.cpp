// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14367B350;
struct Object_14367B350_1;
struct Object_14367B350_1
{
    char _unk0x00[0xACD];
    unsigned char nACD;                     // 0xACD
    char _unk0xACE[0x42];
    Object_14367B350* pB10;                 // 0xB10
    char _unk0xB18[0x10];
    void* pB28;                             // 0xB28
};
struct Object_14367B350
{
    void* p00;                              // 0x00
    Object_14367B350* p08;                  // 0x08
};

extern char g_0000000149ADC778[];   // 0x0000000149ADC778
void sub_0000000143666AD0(void*);   // 0x0000000143666AD0
void* sub_000000014367AFD0(void*, void*, void*, unsigned char);   // 0x000000014367AFD0
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080
int sub_00000001436A2110(void*, int);   // 0x00000001436A2110

// 0x000000014367B350
int sub_000000014367B350(Object_14367B350_1* pArg1)
{
    Object_14367B350* pLocal1 = pArg1->pB10;
    if (pLocal1)
    {
        sub_00000001436A2080(pArg1, 2, 2);
        while (pLocal1)
        {
            void* pLocal2 = sub_000000014367AFD0(pArg1, pLocal1->p00, pArg1->pB28, pArg1->nACD);
            if (!pLocal2)
                sub_0000000143694A40(pArg1, g_0000000149ADC778, pLocal1->p00);
            else
                pArg1->pB28 = pLocal2;
            pLocal1 = pLocal1->p08;
        }
        sub_0000000143666AD0(pArg1->pB10);
        pArg1->pB10 = nullptr;
        return sub_00000001436A2110(pArg1, 2);
    }
}
