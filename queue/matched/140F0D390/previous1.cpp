// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F0D390;
struct Object_140F0D390_1;
struct Object_140F0D390_2;
struct Object_140F0D390_3;
struct Object_140F0D390_4;
struct Object_140F0D390_5;
struct Object_140F0D390
{
    void* p00;                          // 0x00
};
struct Object_140F0D390_1
{
    void* p00;                          // 0x00
};
struct Object_140F0D390_2
{
    Object_140F0D390_1* p00;            // 0x00
    Object_140F0D390_3* p08;            // 0x08
    Object_140F0D390_4* p10;            // 0x10
    Object_140F0D390_5* p18;            // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_140F0D390_3
{
    void* p00;                          // 0x00
};
struct Object_140F0D390_4
{
    void* p00;                          // 0x00
};
struct Object_140F0D390_5
{
    void* p00;                          // 0x00
};

void sub_0000000140F04050(void*, void*, void*, void*, void*, void*);   // 0x0000000140F04050

// 0x0000000140F0D390
void sub_0000000140F0D390(Object_140F0D390_2* pArg1, Object_140F0D390* pArg2)
{
    pArg2->p00 = pArg1->p00->p00;
    sub_0000000140F04050(pArg1->p08->p00, pArg1->p10->p00, pArg1->p18->p00, pArg1->p20, pArg1->p28, pArg2);
}
