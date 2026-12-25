// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B3D660;
struct Object_140B3D660
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

void sub_0000000140B41D30(void*);   // 0x0000000140B41D30

// 0x0000000140B3D660
void sub_0000000140B3D660(Object_140B3D660* pArg1)
{
    void* pLocal1 = pArg1->p48;
    if (pLocal1)
        sub_0000000140B41D30(pArg1);
}
