// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140557140;
struct Object_140557140_1;
struct Object_140557140_2;
struct Object_140557140
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140557140_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140557140_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_0000000140557030(void*, void*);   // 0x0000000140557030
void* sub_000000014055BBB0(void*);   // 0x000000014055BBB0
void* sub_000000014055BC60(void*);   // 0x000000014055BC60

// 0x0000000140557140
void* sub_0000000140557140(Object_140557140* pArg1, Object_140557140_2* pArg2)
{
    sub_0000000140557030(pArg1, sub_000000014055BC60(pArg2));
    pArg1->n08 = ((Object_140557140_1*)sub_000000014055BBB0(pArg2->p10))->n00;
    return pArg1;
}
