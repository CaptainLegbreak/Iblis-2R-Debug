// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14117CD70;
struct Object_14117CD70_1;
struct Object_14117CD70
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14117CD70_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140CBA790(void*);   // 0x0000000140CBA790
void* sub_0000000141244430(void*);   // 0x0000000141244430
void* sub_00000001412B20C0(void*, void*);   // 0x00000001412B20C0

// 0x000000014117CD70
void* sub_000000014117CD70(Object_14117CD70* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001412B20C0(pLocal1, sub_0000000141244430(pArg2));
    pArg1->n10 = ((Object_14117CD70_1*)sub_0000000140CBA790(pArg3))->n00;
    return pArg1;
}
