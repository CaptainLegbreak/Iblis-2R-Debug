// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418A5490;
struct Object_1418A5490_1;
struct Object_1418A5490
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                  // 0x24
};
struct Object_1418A5490_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};

void sub_00000001418233A0(void*, void*);   // 0x00000001418233A0

// 0x00000001418A5490
void sub_00000001418A5490(Object_1418A5490* pArg1)
{
    pArg1->p00 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = -1;
    pArg1->n14 = -1;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n20 = 1;
    Object_1418A5490_1 tLocal1;
    tLocal1.n00 = 0;
    sub_00000001418233A0(&pArg1->n24, &tLocal1);
}
