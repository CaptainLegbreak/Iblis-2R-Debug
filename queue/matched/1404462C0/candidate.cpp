// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1404462C0;
struct Object_1404462C0
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0xB];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x2F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x27];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x27];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x27];
    unsigned char n140;                     // 0x140
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140386DC0(void*);   // 0x0000000140386DC0
void sub_0000000140446180(void*);   // 0x0000000140446180
void sub_00000001404461B0(void*);   // 0x00000001404461B0
void sub_00000001404461E0(void*);   // 0x00000001404461E0
// iblis: differs a destructor, called for a part of the object
void sub_0000000140446210(void*);   // 0x0000000140446210

// 0x00000001404462C0
void sub_00000001404462C0(Object_1404462C0* pArg1)
{
    sub_00000001404461E0(&pArg1->n140);
    sub_0000000140446180(&pArg1->n118);
    sub_0000000140446180(&pArg1->nF0);
    sub_0000000140446180(&pArg1->nC8);
    sub_0000000140386DC0(&pArg1->nA0);
    sub_00000001404461B0(&pArg1->n78);
    FreeBuffer(*(Buffer*)(&pArg1->n48));
    sub_0000000140446210(&pArg1->n3C);
    sub_0000000140446210(&pArg1->n34);
}
