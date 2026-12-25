// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B9690;
struct Object_1443B9690_1;
struct Object_1443B9690_1
{
    char _unk0x00[0x364];
    int n364;                               // 0x364
    char _unk0x368[0x41D4];
    int n453C;                              // 0x453C
};
struct Object_1443B9690
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int sub_00000001443B97B0(int, int, int);   // 0x00000001443B97B0

// 0x00000001443B9690
void sub_00000001443B9690(Object_1443B9690* pArg1, Object_1443B9690_1* pArg2, int nArg3)
{
    pArg1->n08 = sub_00000001443B97B0(nArg3, pArg2->n364, pArg2->n453C);
    pArg1->n0C = sub_00000001443B97B0(nArg3 + 1, pArg2->n364, pArg2->n453C);
}
