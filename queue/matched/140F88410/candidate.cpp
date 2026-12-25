// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F88410;
struct Object_140F88410
{
    char _unk0x00[0x24B4];
    unsigned char n24B4;                    // 0x24B4
};

void sub_0000000140F88B40(void*);   // 0x0000000140F88B40

// 0x0000000140F88410
void sub_0000000140F88410(Object_140F88410* pArg1)
{
    if (pArg1->n24B4 != 0)
        sub_0000000140F88B40(pArg1);
}
