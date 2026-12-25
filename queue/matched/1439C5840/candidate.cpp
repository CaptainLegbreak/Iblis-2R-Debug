// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439C5840;
struct Object_1439C5840_1;
struct Object_1439C5840_2;
struct Object_1439C5840
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1439C5840_1
{
    void* _unk0x00[2];
};
struct Object_1439C5840_2
{
    void* _unk0x00[2];
};

float sub_0000000140421070(float);   // 0x0000000140421070
void* sub_00000001439C62B0(void*, float, float, float, float);   // 0x00000001439C62B0

// 0x00000001439C5840
void* sub_00000001439C5840(Object_1439C5840* pArg1, void* pArg2)
{
    float fLocal1 = sub_0000000140421070(pArg1->f08);
    float fLocal2 = sub_0000000140421070(pArg1->f04);
    float fLocal3 = sub_0000000140421070(pArg1->f00);
    Object_1439C5840_2 tLocal4;
    *(Object_1439C5840_1*)pArg2 = *(Object_1439C5840_1*)sub_00000001439C62B0(&tLocal4, fLocal3, fLocal2, fLocal1, 0.0f);
    return pArg2;
}
