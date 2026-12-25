// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1449069D0;
struct Object_1449069D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void sub_0000000143D6C6A0(void*);   // 0x0000000143D6C6A0
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600

// 0x00000001449069D0
void sub_00000001449069D0(Object_1449069D0* pArg1)
{
    sub_0000000143D6C6A0(&pArg1->n68);
    sub_00000001404B6510(&pArg1->n58);
    FreeBuffer(*(Buffer*)(&pArg1->n30));
    sub_0000000144B4C600(&pArg1->n08);
}
