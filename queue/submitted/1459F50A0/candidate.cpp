// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459F50A0;
struct Object_1459F50A0_1;
struct Object_1459F50A0_2;
struct Object_1459F50A0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};
struct Object_1459F50A0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};
struct Object_1459F50A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};

extern int g_0000000149D0E6F4;   // 0x0000000149D0E6F4
extern int g_0000000149D0E6FC;   // 0x0000000149D0E6FC
int sub_00000001459F7B30(void*, void*, void*, int);   // 0x00000001459F7B30
int sub_00000001459F7ED0(void*, void*, void*, int);   // 0x00000001459F7ED0
int sub_00000001459F81C0(void*, void*, void*);   // 0x00000001459F81C0
int sub_00000001459F87B0(void*, void*, void*);   // 0x00000001459F87B0

// 0x00000001459F50A0
int sub_00000001459F50A0(Object_1459F50A0* pArg1, Object_1459F50A0_1* pArg2, Object_1459F50A0_2* pArg3)
{
    int nLocal1 = pArg1->n08 == pArg2->n08 ? 0 : 1;
    int nLocal2;
    if ((pArg1->n00 < pArg2->n00 ? pArg1->n00 : pArg2->n00) >= g_0000000149D0E6FC)
        nLocal2 = sub_00000001459F87B0(pArg1, pArg2, pArg3);
    else if ((pArg1->n00 < pArg2->n00 ? pArg1->n00 : pArg2->n00) >= g_0000000149D0E6F4)
        nLocal2 = sub_00000001459F81C0(pArg1, pArg2, pArg3);
    else
    {
        int nLocal3 = pArg1->n00 + pArg2->n00 + 1;
        if (nLocal3 < 512 && (pArg1->n00 < pArg2->n00 ? pArg1->n00 : pArg2->n00) <= 256)
            nLocal2 = sub_00000001459F7B30(pArg1, pArg2, pArg3, nLocal3);
        else
            nLocal2 = sub_00000001459F7ED0(pArg1, pArg2, pArg3, pArg1->n00 + pArg2->n00 + 1);
    }
    pArg3->n08 = pArg3->n00 > 0 ? nLocal1 : 0;
    return nLocal2;
}
