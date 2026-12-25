// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BEC5E0_1;
struct Object_140BED730;
struct Object_140BED730
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_0000000140BEC5E0(Object_140BEC5E0_1*, void*);   // 0x0000000140BEC5E0

// 0x0000000140BED730
void* sub_0000000140BED730(Object_140BED730* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_140BED730*)(&pArg1->n10))
    {
        sub_0000000140BEC5E0((Object_140BEC5E0_1*)pArg3, pArg1);
    }
    return pArg1;
}
