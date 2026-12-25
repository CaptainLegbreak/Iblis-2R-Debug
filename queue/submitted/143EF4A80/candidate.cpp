// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EF4A80;
struct Object_143EF4A80
{
    char _unk0x00[0x898];
    unsigned char n898;                     // 0x898
    char _unk0x899[0xF];
    unsigned char n8A8;                     // 0x8A8
    char _unk0x8A9[0xF];
    int n8B8;                               // 0x8B8
};

void* sub_0000000140728330(char*);   // 0x0000000140728330

// 0x0000000143EF4A80
void* sub_0000000143EF4A80(Object_143EF4A80* pArg1)
{
    switch (pArg1->n8B8)
    {
    case 1:
        return &pArg1->n898;
    case 2:
        return &pArg1->n8A8;
    }
    return sub_0000000140728330((char*)pArg1);
}
