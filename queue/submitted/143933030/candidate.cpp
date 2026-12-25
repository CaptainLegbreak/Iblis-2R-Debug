// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143933030;
struct Object_143933030_1;
struct Object_143933030_2;
struct Object_143933030
{
    char _unk0x00[0x8];
    Object_143933030_2* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_143933030_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143933030_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void* sub_00000001439340B0(void*);   // 0x00000001439340B0
void sub_0000000143934640(void*, void*, void*);   // 0x0000000143934640
void* sub_0000000143934780(void*);   // 0x0000000143934780

// 0x0000000143933030
void sub_0000000143933030(Object_143933030* pArg1, void* pArg2)
{
    sub_0000000143934640(pArg1->p10, sub_00000001439340B0(pArg1->p08), &((Object_143933030_1*)sub_0000000143934780(pArg2))->n00);
    pArg1->p08 = (Object_143933030_2*)(&pArg1->p08->n30);
}
