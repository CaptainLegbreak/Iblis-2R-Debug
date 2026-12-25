// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434AECE0;
struct Object_1434AECE0_1;
struct Object_1434AECE0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1434AECE0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    int n20;                            // 0x20
};

int sub_0000000143481710(void*);   // 0x0000000143481710

// 0x00000001434AECE0
void sub_00000001434AECE0(Object_1434AECE0_1* pArg1, Object_1434AECE0* pArg2)
{
    pArg2->p00 = pArg1->p18;
    pArg2->n08 = sub_0000000143481710(pArg1->p08);
    pArg2->n0C = pArg1->n20;
}
