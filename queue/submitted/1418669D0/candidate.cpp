// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418669D0;
struct Object_1418669D0_1;
struct Object_1418669D0_2;
struct Object_1418669D0
{
    char _unk0x00[0x158];
    int n158;                           // 0x158
};
struct Object_1418669D0_1
{
    char _unk0x00[0x520];
    unsigned char n520;                 // 0x520
    char _unk0x521[0x107];
    unsigned char n628;                 // 0x628
};
struct Object_1418669D0_2
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};

void* sub_00000001418250F0(void*, int);   // 0x00000001418250F0
void sub_0000000141877A20(void*, void*);   // 0x0000000141877A20

// 0x00000001418669D0
void sub_00000001418669D0(Object_1418669D0* pArg1, Object_1418669D0_1* pArg2)
{
    int nLocal1 = pArg1->n158;
    while (nLocal1 != -1)
    {
        void* pLocal2 = &pArg2->n628;
        Object_1418669D0_2* pLocal3 = (Object_1418669D0_2*)sub_00000001418250F0(pLocal2, nLocal1);
        sub_0000000141877A20(pLocal3, &pArg2->n520);
        nLocal1 = pLocal3->n3C;
    }
}
