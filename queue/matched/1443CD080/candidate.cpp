// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443CD080;
struct Object_1443CD080_1;
struct Object_1443CD080_2;
struct Object_1443CD080_2
{
    char _unk0x00[0x1A8];
    Object_1443CD080_1** p1A8;              // 0x1A8
};
struct Object_1443CD080_1
{
    char _unk0x00[0x2];
    bool b02;                               // 0x02
    char c03;                               // 0x03
    char c04;                               // 0x04
};
struct Object_1443CD080
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
};

bool sub_00000001443C9D10(void*, void*, int, void*);   // 0x00000001443C9D10
int sub_00000001443CA160(void*, void*, int, int, void*, int, int);   // 0x00000001443CA160
int sub_00000001443CA340(void*, void*, int, void*);   // 0x00000001443CA340
void sub_00000001443CB080(void*, void*, void*, void*);   // 0x00000001443CB080
int sub_00000001443CB580(void*, void*, int, void*);   // 0x00000001443CB580
void sub_00000001443CC9D0(void*, void*, void*, int, int, void*);   // 0x00000001443CC9D0

// 0x00000001443CD080
void sub_00000001443CD080(Object_1443CD080* pArg1, Object_1443CD080_2* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6, int nArg7)
{
    void* pLocal1 = &pArg1->n270;
    Object_1443CD080_1* pLocal2 = pArg2->p1A8[0];
    pLocal2->c04 = sub_00000001443CA160(pLocal1, pArg2, nArg3, nArg4, pArg5, nArg6, nArg7);
    pLocal2->c03 = sub_00000001443CA340(pLocal1, pArg2, pLocal2->c04, pArg5);
    int nLocal3 = sub_00000001443CB580(pLocal1, pArg2, pLocal2->c04, pArg5);
    pLocal2->b02 = sub_00000001443C9D10(pLocal1, pArg2, pLocal2->c03 && nLocal3 != 0 ? 0 : 1, pArg5);
    if (nLocal3 != 0)
    {
        sub_00000001443CC9D0(pArg1, pArg2, pLocal2, nArg3, nArg4, pArg5);
        return;
    }
    sub_00000001443CB080(pLocal1, pArg2, pLocal2, pArg5);
}
