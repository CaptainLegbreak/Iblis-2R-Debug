// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143260390;
struct Object_143260390
{
    char _unk0x00[0xA0];
    void* pA0;                          // 0xA0
    char _unk0xA8[0x378];
    unsigned char n420;                 // 0x420
    char _unk0x421[0x7];
    int n428;                           // 0x428
    int n42C;                           // 0x42C
    int n430;                           // 0x430
};

void sub_00000001432018B0(void*, void*);   // 0x00000001432018B0

// 0x0000000143260390
void sub_0000000143260390(Object_143260390* pArg1)
{
    void* pLocal1 = pArg1->pA0;
    sub_00000001432018B0(pLocal1, &pArg1->n420);
    pArg1->n428 = 0;
    pArg1->n42C = 0;
    pArg1->n430 = 0;
}
