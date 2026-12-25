// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140534B10;
struct Object_1409FC010;
struct Object_1409FC010_1;
#pragma pack(push, 1)
struct Object_1409FC010
{
    float f00;                          // 0x00
    void* p04;                          // 0x04
    int _unk0x0C;
};
#pragma pack(pop)
struct Object_1409FC010_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

float sub_0000000140420FB0(float);   // 0x0000000140420FB0
void* sub_0000000140534B10(Object_140534B10*);   // 0x0000000140534B10
float sub_00000001405EF1F0(float);   // 0x00000001405EF1F0
float sub_00000001409FBF90(void*);   // 0x00000001409FBF90

// 0x00000001409FC010
void sub_00000001409FC010(void* pArg1, Object_1409FC010_1* pArg2)
{
    Object_1409FC010 tLocal1;
    tLocal1.f00 = sub_00000001409FBF90(pArg1);
    pArg2->f00 = sub_0000000140420FB0(tLocal1.f00);
    pArg2->f04 = sub_00000001405EF1F0(tLocal1.f00);
    tLocal1.p04 = sub_0000000140534B10((Object_140534B10*)pArg2);
    *(long long*)((char*)pArg2 + 0) = (long long)tLocal1.p04;
}
