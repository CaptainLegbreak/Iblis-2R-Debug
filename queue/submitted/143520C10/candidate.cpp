// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143520C10;
struct Object_143520C10
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
};

int sub_0000000143661450(void*);   // 0x0000000143661450

// 0x0000000143520C10
int sub_0000000143520C10(Object_143520C10* pArg1)
{
    return sub_0000000143661450(&pArg1->n138);
}
