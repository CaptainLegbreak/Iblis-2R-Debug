// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1452C28F0;
struct Object_1452C28F0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                  // 0xA8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001452C1C10(void*);   // 0x00000001452C1C10
void sub_00000001452C27A0(void*);   // 0x00000001452C27A0

// 0x00000001452C28F0
void sub_00000001452C28F0(Object_1452C28F0* pArg1)
{
    sub_00000001452C1C10(&pArg1->nA8);
    FreeBuffer(*(Buffer*)(&pArg1->n78));
    FreeBuffer(*(Buffer*)(&pArg1->n50));
    FreeBuffer(*(Buffer*)(&pArg1->n28));
    sub_00000001452C27A0(pArg1);
}
