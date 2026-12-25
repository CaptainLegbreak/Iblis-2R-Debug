// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140679BA0;
struct Object_140679BA0
{
    char _unk0x00[0x1FA0];
    unsigned char n1FA0;                    // 0x1FA0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510

// 0x0000000140679BA0
void sub_0000000140679BA0(Object_140679BA0* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n1FA0));
}
