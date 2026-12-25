// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143230220;
struct Object_143230220_1;
struct Object_143230220_2;
struct Object_143230220_3;
struct Object_143230220
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_143230220_1
{
    char _unk0x00[0x3A8];
    void* p3A8;                         // 0x3A8
};
struct Object_143230220_2
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_143230220_3
{
    char _unk0x00[0x20C];
    unsigned char n20C;                 // 0x20C
};


// 0x0000000143230220
int sub_0000000143230220(Object_143230220* pArg1, void* pArg2)
{
    Object_143230220_1* pLocal1 = (Object_143230220_1*)pArg1->p00;
    Object_143230220_2* pLocal2 = (Object_143230220_2*)pLocal1->p3A8;
    Object_143230220_3* pLocal3 = (Object_143230220_3*)(&pLocal2->nC0);
    pArg2 = pArg2;
    pArg1->p18 = &pLocal3->n20C;
    return 0;
}
