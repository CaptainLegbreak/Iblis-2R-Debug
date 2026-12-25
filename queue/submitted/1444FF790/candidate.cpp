// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444FF790;
struct Object_1444FF790
{
    char _unk0x00[0x2D3B8];
    int n2D3B8;                             // 0x2D3B8
    char _unk0x2D3BC[0x138];
    int n2D4F4;                             // 0x2D4F4
};

int sub_00000001443B9710(int, void*, void*);   // 0x00000001443B9710
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001444FEB30(int, int, int);   // 0x00000001444FEB30

// 0x00000001444FF790
int sub_00000001444FF790(Object_1444FF790* pArg1)
{
    int nLocal1 = pArg1->n2D3B8 + 7 & 0xFFFFFFF8;
    int nLocal2 = nLocal1 >> 3;
    int nLocal3;
    int nLocal4;
    sub_00000001443B9710(nLocal2, &nLocal3, &nLocal4);
    int nLocal5 = sub_00000001444FEB30(pArg1->n2D4F4, nLocal3, nLocal4);
    return 1 << nLocal5;
}
