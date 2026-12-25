// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140F824A0;
struct Object_140F824A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x107];
    unsigned char n178;                     // 0x178
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void sub_0000000140678E30(void*);   // 0x0000000140678E30
void sub_0000000140F82080(void*);   // 0x0000000140F82080

// 0x0000000140F824A0
void sub_0000000140F824A0(Object_140F824A0* pArg1)
{
    sub_0000000140678E30(&pArg1->n178);
    sub_0000000140F82080(&pArg1->n70);
    sub_00000001404B6510(&pArg1->n60);
    sub_00000001403A6F00(&pArg1->n30);
    FreeBuffer(*(Buffer*)(&pArg1->n08));
}
