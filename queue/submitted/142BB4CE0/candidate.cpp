// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BB4CE0;
struct Object_142BB4CE0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_00000001412A3D80(void*);   // 0x00000001412A3D80
void* sub_0000000142BB4690(void*);   // 0x0000000142BB4690

// 0x0000000142BB4CE0
void* sub_0000000142BB4CE0(Object_142BB4CE0* pArg1)
{
    sub_0000000142BB4690(pArg1);
    sub_00000001412A3D80(&pArg1->n20);
    return pArg1;
}
