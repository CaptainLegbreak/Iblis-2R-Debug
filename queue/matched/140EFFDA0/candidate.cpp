// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140EFFDA0;
struct Object_140EFFDA0_1;
struct Object_140EFFDA0_2;
struct Object_140EFFDA0
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
};
struct Object_140EFFDA0_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140EFFDA0_2
{
    Object_140EFFDA0_1* p00;            // 0x00
};

unsigned char sub_0000000140EFF0D0(void*, UNIT*);   // 0x0000000140EFF0D0

// 0x0000000140EFFDA0
void sub_0000000140EFFDA0(void* pArg1, Object_140EFFDA0* pArg2, Object_140EFFDA0_2* pArg3)
{
    sub_0000000140EFF0D0(pArg1, (UNIT*)pArg2->p50);
    pArg3->p00->n44 = pArg2->n58;
    pArg3->p00->n48 = pArg2->n5C;
    pArg3->p00->n4C = pArg2->n60;
}
