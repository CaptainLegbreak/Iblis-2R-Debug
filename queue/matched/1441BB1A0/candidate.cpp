// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441BB1A0;
struct Object_1441BB1A0_1;
struct Object_1441BB1A0_1
{
    char _unk0x00[0x20];
    Object_1441BB1A0* p20;                  // 0x20
};
struct Object_1441BB1A0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1324];
    int n1328;                              // 0x1328
};

// 0x00000001441BB1A0
int sub_00000001441BB1A0(Object_1441BB1A0_1* pArg1, int nArg2)
{
    Object_1441BB1A0* pLocal1 = pArg1->p20;
    if (pLocal1->an00[0] <= 64 && nArg2 != 0)
        return -1;
    pLocal1->n1328 = nArg2 != 0 ? 1 : 0;
    return 0;
}
