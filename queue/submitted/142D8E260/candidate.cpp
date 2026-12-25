// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_142D8E260;
struct Object_142D8E260
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xBF];
    unsigned char nC8;                  // 0xC8
};

void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void sub_00000001410668D0(void*);   // 0x00000001410668D0

// 0x0000000142D8E260
void sub_0000000142D8E260(Object_142D8E260* pArg1)
{
    ReleaseBuffer(*(Buffer*)(&pArg1->nC8));
    FreeBuffer(*(Buffer*)(&pArg1->n08));
    sub_00000001410668D0(&pArg1->n00);
}
