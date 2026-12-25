// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145193B50;
struct Object_145193B50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014500F570(void*);   // 0x000000014500F570
void sub_00000001451933F0(void*);   // 0x00000001451933F0
void sub_00000001451936D0(void*);   // 0x00000001451936D0

// 0x0000000145193B50
void sub_0000000145193B50(Object_145193B50* pArg1)
{
    sub_000000014500F570(&pArg1->nA0);
    FreeBuffer(*(Buffer*)(&pArg1->n78));
    sub_00000001451933F0(&pArg1->n68);
    sub_00000001451936D0(&pArg1->n58);
    FreeBuffer(*(Buffer*)(&pArg1->n30));
    FreeBuffer(*(Buffer*)(&pArg1->n08));
}
