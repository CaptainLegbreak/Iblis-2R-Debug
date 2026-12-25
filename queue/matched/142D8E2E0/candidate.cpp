// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_142D8E2E0;
struct Object_142D8E2E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xBF];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                  // 0xD8
};

void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void sub_00000001410668D0(void*);   // 0x00000001410668D0

// 0x0000000142D8E2E0
void sub_0000000142D8E2E0(Object_142D8E2E0* pArg1)
{
    sub_00000001410668D0(&pArg1->nD8);
    ReleaseBuffer(*(Buffer*)(&pArg1->nC0));
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
