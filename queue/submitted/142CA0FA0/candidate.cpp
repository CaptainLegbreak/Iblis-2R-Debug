// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142CA0FA0;
struct Object_142CA0FA0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xC7];
    unsigned char n100;                     // 0x100
};

void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000142C9ED10(void*);   // 0x0000000142C9ED10

// 0x0000000142CA0FA0
void sub_0000000142CA0FA0(Object_142CA0FA0* pArg1)
{
    sub_0000000142C9ED10(&pArg1->n100);
    FreeBuffer(*(Buffer*)(&pArg1->n38));
}
