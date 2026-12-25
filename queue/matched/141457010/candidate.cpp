// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141457010;
struct Object_141457010_1;
struct Object_141457010_2;
struct Object_141457010
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_141457010_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_141457010_2
{
    int _unk0x00[3];
};


// 0x0000000141457010
void* sub_0000000141457010(void* pArg1, Object_141457010_1* pArg2)
{
    Object_141457010 tLocal1;
    tLocal1.f00 = -pArg2->f00;
    tLocal1.f04 = -pArg2->f04;
    tLocal1.f08 = -pArg2->f08;
    *(Object_141457010_2*)pArg1 = *(Object_141457010_2*)(&tLocal1);
    return pArg1;
}
