// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142F60BF0;
struct Object_142F60BF0
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xCF];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0xE7];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x27];
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0x117];
    unsigned char n3D0;                     // 0x3D0
};

void sub_0000000140345710(void*);   // 0x0000000140345710
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
float sub_000000014110BC90(void*);   // 0x000000014110BC90
void sub_0000000142F60AF0(void*);   // 0x0000000142F60AF0
void sub_0000000142F60BA0(void*);   // 0x0000000142F60BA0
float sub_0000000143071290(void*);   // 0x0000000143071290

// 0x0000000142F60BF0
float sub_0000000142F60BF0(Object_142F60BF0* pArg1)
{
    sub_0000000140345710(&pArg1->n3D0);
    sub_0000000142F60AF0(&pArg1->n2B8);
    sub_0000000142F60BA0(&pArg1->n290);
    FreeBuffer(*(Buffer*)(&pArg1->n1A8));
    sub_0000000143071290(&pArg1->nD8);
    return sub_000000014110BC90(pArg1);
}
