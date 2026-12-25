// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140568330;
struct Object_140568330_1;
struct Object_140571820;
struct Object_140571820
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140568330(Object_140568330*, Object_140568330_1*);   // 0x0000000140568330
void* sub_0000000140571060(void*);   // 0x0000000140571060

// 0x0000000140571820
void* sub_0000000140571820(Object_140571820* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n10;
    sub_0000000140568330((Object_140568330*)pLocal1, (Object_140568330_1*)sub_0000000140571060(pArg2));
    return pArg1;
}
