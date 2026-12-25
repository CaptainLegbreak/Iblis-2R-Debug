// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457F4C50;
struct Object_1457F4EA0;
struct Object_1457F4EA0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001457F4C50(Object_1457F4C50*, void*, void*);   // 0x00000001457F4C50

// 0x00000001457F4EA0
void* sub_00000001457F4EA0(Object_1457F4EA0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001457F4C50((Object_1457F4C50*)pArg1, sub_000000014033EFC0(pArg2), pArg3);
    return sub_00000001403BD140(&pArg1->n10, pArg2);
}
