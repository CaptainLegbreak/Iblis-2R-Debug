// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448B3BA0;
struct Object_1448B3BA0
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
};

void* sub_00000001448B9720(void*);   // 0x00000001448B9720
void sub_0000000144A61160(void*);   // 0x0000000144A61160

// 0x00000001448B3BA0
void sub_00000001448B3BA0(Object_1448B3BA0* pArg1)
{
    sub_0000000144A61160(sub_00000001448B9720(&pArg1->n148));
}
