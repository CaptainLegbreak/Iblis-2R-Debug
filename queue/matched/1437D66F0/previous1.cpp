// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D66F0;
struct Object_1437D66F0
{
    char _unk0x00[0x580];
};

void sub_00000001437D78E0(int, void*, int, int, void*, unsigned char, int, void*);   // 0x00000001437D78E0
void sub_00000001437D8C40(void*, void*, int);   // 0x00000001437D8C40
void sub_00000001437D8E20(void*, void*, void*, int);   // 0x00000001437D8E20
void* sub_00000001437DC470(void*);   // 0x00000001437DC470

// 0x00000001437D66F0
void sub_00000001437D66F0(int nArg1, void* pArg2, int nArg3, void* pArg4, unsigned char nArg5, int nArg6, int nArg7)
{
    Object_1437D66F0 tLocal1;
    sub_00000001437D8C40(&tLocal1, nullptr, nArg7 + 1);
    sub_00000001437D8E20(&tLocal1, pArg4, pArg2, nArg3);
    sub_00000001437D78E0(nArg1, pArg2, nArg3, nArg7 + 1, pArg4, nArg5, nArg6, sub_00000001437DC470(&tLocal1));
}
