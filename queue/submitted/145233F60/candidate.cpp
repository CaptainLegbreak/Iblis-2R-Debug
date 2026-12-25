// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145233F60;
struct Object_145233F60
{
    char _unk0x00[0x248];
    unsigned char n248;                     // 0x248
    unsigned char n249;                     // 0x249
    char _unk0x24A[0x6];
    unsigned char n250;                     // 0x250
};

bool sub_0000000145250430(void*);   // 0x0000000145250430

// 0x0000000145233F60
bool sub_0000000145233F60(Object_145233F60* pArg1)
{
    return sub_0000000145250430(&pArg1->n250) && !pArg1->n249 && !pArg1->n248;
}
