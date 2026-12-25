// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1440491E0;
struct Object_1440491E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000144030B90(void*);   // 0x0000000144030B90
void sub_0000000144032070(void*);   // 0x0000000144032070

// 0x00000001440491E0
void sub_00000001440491E0(Object_1440491E0* pArg1)
{
    sub_0000000144032070(&pArg1->n50);
    FreeBuffer(*(Buffer*)(&pArg1->n28));
    sub_0000000144032070(&pArg1->n10);
    sub_0000000144030B90(&pArg1->n00);
}
