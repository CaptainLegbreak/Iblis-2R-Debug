// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B31640;
struct Object_140B31640_1;
struct Object_140B31640_2;
struct Object_140B31640
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140B31640_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140B31640_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

void* sub_0000000140503930(void*);   // 0x0000000140503930
void sub_0000000140B31370(void*, void*);   // 0x0000000140B31370
void* sub_0000000140B337B0(void*);   // 0x0000000140B337B0

// 0x0000000140B31640
void* sub_0000000140B31640(Object_140B31640* pArg1, Object_140B31640_2* pArg2)
{
    sub_0000000140B31370(pArg1, sub_0000000140B337B0(pArg2));
    pArg1->n08 = ((Object_140B31640_1*)sub_0000000140503930(&pArg2->n02))->n00;
    return pArg1;
}
