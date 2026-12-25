// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E76D10;
struct Object_142E83B60_1;
struct Object_142E76DE0;
struct Object_142E76DE0_1;
struct Object_142E76DE0
{
    double f00;                         // 0x00
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    Object_142E76DE0_1* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_142E76DE0_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

float sub_0000000140411050(float);   // 0x0000000140411050
void* sub_0000000142E76D10(Object_142E76D10*);   // 0x0000000142E76D10
void* sub_0000000142E83B60(Object_142E83B60_1*);   // 0x0000000142E83B60

// 0x0000000142E76DE0
void* sub_0000000142E76DE0(void* pArg1)
{
    Object_142E76DE0 tLocal1;
    tLocal1.p10 = (Object_142E76DE0_1*)sub_0000000142E76D10((Object_142E76D10*)pArg1);
    *(void**)&tLocal1.f00 = tLocal1.p10->p20;
    tLocal1.f08 = sub_0000000140411050(*(float*)&*(int*)((char*)&tLocal1 + 0));
    tLocal1.f0C = sub_0000000140411050(*(float*)&*(int*)((char*)&tLocal1 + 4));
    tLocal1.p18 = sub_0000000142E83B60((Object_142E83B60_1*)(&tLocal1.f08));
    return tLocal1.p18;
}
