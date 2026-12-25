// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448632D0;
struct Object_1448632D0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
};

void sub_000000014486D330(void*);   // 0x000000014486D330
void sub_000000014486D450(void*);   // 0x000000014486D450

// 0x00000001448632D0
void sub_00000001448632D0(Object_1448632D0* pArg1)
{
    sub_000000014486D450(&pArg1->n28);
    sub_000000014486D330(&pArg1->n48);
}
