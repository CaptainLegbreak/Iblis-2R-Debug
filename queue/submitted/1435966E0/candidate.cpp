// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435966E0;
struct Object_1435966E0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

extern char g_0000000148222060[];   // 0x0000000148222060
bool sub_00000001434DC690(void*, void*);   // 0x00000001434DC690

// 0x00000001435966E0
bool sub_00000001435966E0(Object_1435966E0* pArg1)
{
    return sub_00000001434DC690(&pArg1->n28, g_0000000148222060);
}
