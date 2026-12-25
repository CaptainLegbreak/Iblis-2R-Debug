// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FBD170;
struct Object_142FBD170
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void sub_00000001413AD3D0(void*, void*);   // 0x00000001413AD3D0

// 0x0000000142FBD170
void sub_0000000142FBD170(void** pArg1, Object_142FBD170* pArg2)
{
    if (pArg2->n48 == 0)
        sub_00000001413AD3D0(pArg2, *pArg1);
}
