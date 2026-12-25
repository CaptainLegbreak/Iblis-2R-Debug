// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DEAAA0;
struct Object_143DEAAA0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1];
    unsigned char n52;                      // 0x52
};

void* sub_0000000143E31010();   // 0x0000000143E31010

// 0x0000000143DEAAA0
bool sub_0000000143DEAAA0(Object_143DEAAA0* pArg1)
{
    return !sub_0000000143E31010() && !pArg1->n52 && !pArg1->n50;
}
