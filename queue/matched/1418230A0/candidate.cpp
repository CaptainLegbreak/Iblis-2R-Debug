// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418230A0;
struct Object_1418230A0_1;
struct Object_1418230A0_2;
struct Object_1418230A0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1418230A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1418230A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
};

void sub_0000000141810AC0(void*, void*, void*);   // 0x0000000141810AC0
void* sub_0000000141824C90(void*, int);   // 0x0000000141824C90
int sub_000000014182FC80(void*);   // 0x000000014182FC80
void* sub_0000000141830700(void*, int);   // 0x0000000141830700
void sub_00000001418B0340(void*);   // 0x00000001418B0340

// 0x00000001418230A0
void sub_00000001418230A0(Object_1418230A0* pArg1, void* pArg2)
{
    sub_00000001418B0340(pArg1);
    int nLocal1 = 0;
    int nLocal2 = sub_000000014182FC80(&pArg1->n10);
    while (nLocal1 < nLocal2)
    {
        void* pLocal3 = &pArg1->n10;
        Object_1418230A0_1* pLocal4 = (Object_1418230A0_1*)sub_0000000141824C90(pLocal3, nLocal1);
        int nLocal5 = pLocal4->n00 >> 2;
        int nLocal6 = pLocal4->n00 & 3;
        int nLocal7 = pLocal4->n04 >> 2;
        int nLocal8 = pLocal4->n04 & 3;
        void* pLocal9 = &(&pArg1[nLocal6] + 1)->n08;
        void* pLocal10 = sub_0000000141830700(pLocal9, nLocal5);
        void* pLocal11 = &(&pArg1[nLocal8] + 1)->n08;
        void* pLocal12 = sub_0000000141830700(pLocal11, nLocal7);
        sub_0000000141810AC0(pArg2, pLocal10, pLocal12);
        ++nLocal1;
        while (nLocal1 < nLocal2)
        {
            void* pLocal13 = &pArg1->n10;
            Object_1418230A0_2* pLocal14 = (Object_1418230A0_2*)sub_0000000141824C90(pLocal13, nLocal1);
            if (pLocal14->n00 != pLocal4->n00 || pLocal14->n04 != pLocal4->n04)
                break;
            ++nLocal1;
        }
    }
}
