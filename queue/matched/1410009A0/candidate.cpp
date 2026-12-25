// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410009A0;
struct Object_1410009A0
{
    char _unk0x00[0x9];
    bool b09;                               // 0x09
};

void* sub_00000001410249B0(void*);   // 0x00000001410249B0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x00000001410009A0
bool sub_00000001410009A0()
{
    return ((Object_1410009A0*)sub_00000001410249B0(sub_0000000142B78350()))->b09;
}
