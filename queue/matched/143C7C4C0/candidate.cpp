// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C7C4C0;
struct Object_143C7C4C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
void sub_00000001404B6510(void*);   // 0x00000001404B6510

// 0x0000000143C7C4C0
float sub_0000000143C7C4C0(Object_143C7C4C0* pArg1)
{
    sub_00000001404B6510(&pArg1->nD8);
    sub_00000001404B6510(&pArg1->nC8);
    sub_00000001404B6510(&pArg1->nB8);
    sub_00000001404B6510(&pArg1->nA8);
    sub_00000001403A6F00(&pArg1->n78);
    sub_00000001404B6510(&pArg1->n68);
    FreeBuffer(*(Buffer*)(&pArg1->n40));
    return sub_0000000140356AD0(&pArg1->n10);
}
