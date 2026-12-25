// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143244C30;
struct Object_143244C30_1;
struct Object_143244C30
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x1];
    unsigned char n19;                  // 0x19
    char _unk0x1A[0x2];
    int n1C;                            // 0x1C
};
struct Object_143244C30_1
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000143244C30
void sub_0000000143244C30(Object_143244C30* pArg1, Object_143244C30_1* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    memset(pArg1, 0, 0x1828);
    pArg1->n19 = pArg2->n100;
    pArg1->n1C = nArg5;
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
}
