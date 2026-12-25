// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14157A1B0;
struct Object_14157A1B0_1;
struct Object_1439BA750;
struct Object_14157A1B0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x4F];
};
struct Object_14157A1B0
{
    char _unk0x00[0x98];
    int n98;                                // 0x98
    unsigned char n9C;                      // 0x9C
    char _unk0x9D[0x3];
    unsigned char nA0;                      // 0xA0
};

void sub_0000000141578D70(void*, void*, void*);   // 0x0000000141578D70
void* sub_000000014157A830(void*);   // 0x000000014157A830
void* sub_000000014157CA50(void*);   // 0x000000014157CA50
void* sub_000000014157CA90(void*);   // 0x000000014157CA90
void* sub_000000014157D7A0(void*);   // 0x000000014157D7A0
void* sub_000000014157D800(void*);   // 0x000000014157D800
float sub_0000000142959A60();   // 0x0000000142959A60
void sub_000000014295CC70();   // 0x000000014295CC70
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x000000014157A1B0
float sub_000000014157A1B0(Object_14157A1B0* pArg1, int nArg2, void* pArg3, Object_1439BA750* pArg4)
{
    bool bLocal1 = sub_00000001439BA750(pArg4, sub_000000014157A830(pArg1));
    pArg1->n98 = bLocal1 ? nArg2 : 0;
    if (bLocal1)
    {
        void* pLocal2 = pArg3;
        Object_14157A1B0_1* pLocal3 = (Object_14157A1B0_1*)sub_000000014157CA90(pLocal2);
        for (Object_14157A1B0_1* pLocal4 = (Object_14157A1B0_1*)sub_000000014157D800(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            Object_14157A1B0_1* pLocal5 = pLocal3;
            void* pLocal6 = &pLocal5->n10;
            sub_0000000141578D70(pLocal6, pArg1, &pArg1->n9C);
            sub_000000014295CC70();
        }
    }
    if (pArg1->n9C)
    {
        void* pLocal7 = &pArg1->nA0;
        void** pLocal8 = (void**)sub_000000014157CA50(pLocal7);
        for (void** pLocal9 = (void**)sub_000000014157D7A0(pLocal7); pLocal8 != pLocal9; ++pLocal8)
        {
            void* pLocal10 = *pLocal8;
            sub_000000014157A1B0((Object_14157A1B0*)pLocal10, pArg1->n98 + 1, pArg3, pArg4);
        }
        if (bLocal1)
            return sub_0000000142959A60();
    }
}
