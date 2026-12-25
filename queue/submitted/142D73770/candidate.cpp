// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D73770;
struct Object_142D73770_1;
struct Object_142D73770_2;
struct Object_142D73770_2
{
    char _unk0x00[0x308];
    long long n308;                         // 0x308
};
struct Object_142D73770_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_142D73770
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_00000001436F0930(void*);   // 0x00000001436F0930

// 0x0000000142D73770
void sub_0000000142D73770(Object_142D73770_2* pArg1)
{
    Object_142D73770 tLocal1;
    sub_00000001436F0930(&tLocal1);
    Object_142D73770_1 tLocal2;
    tLocal2.f00 = (float)tLocal1.n00;
    tLocal2.f04 = (float)tLocal1.n04;
    pArg1->n308 = *(long long*)&tLocal2;
}
