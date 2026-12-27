// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143515100;
struct Object_143515100_1;
struct Object_143515100_1
{
    char _unk0x00[0x50B8];
    Object_143515100* ap50B8[1];            // 0x50B8
};
struct Object_143515100
{
    char _unk0x00[0x18];
    Object_143515100* p18;                  // 0x18
    Object_143515100* p20;                  // 0x20
};

int sub_0000000143515C90(void*, int, int);   // 0x0000000143515C90

// 0x0000000143515100
int sub_0000000143515100(Object_143515100_1* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    Object_143515100* pLocal4;
    for (Object_143515100* pLocal3 = pArg1->ap50B8[nArg3]; pLocal4 = pLocal3->p18; pLocal3 = pLocal4)
    {
        nLocal1 <<= 1;
        nLocal1 |= pLocal4->p20 != pLocal3 ? 1 : 0;
        ++nLocal2;
    }
    return sub_0000000143515C90(pArg2, nLocal1, nLocal2);
}
