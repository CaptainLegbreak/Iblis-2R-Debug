// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409FC080;
struct Object_1409FC080_1;
#pragma pack(push, 1)
struct Object_1409FC080
{
    float f00;                          // 0x00
    void* p04;                          // 0x04
    int _unk0x0C;
};
#pragma pack(pop)
struct Object_1409FC080_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

float sub_0000000140420FB0(float);   // 0x0000000140420FB0
void* sub_0000000140534B10(void*);   // 0x0000000140534B10
float sub_00000001405EF1F0(float);   // 0x00000001405EF1F0
float sub_00000001409FBFC0(float);   // 0x00000001409FBFC0

// 0x00000001409FC080
void sub_00000001409FC080(unsigned char nArg1, Object_1409FC080_1* pArg2)
{
    Object_1409FC080 tLocal1;
    tLocal1.f00 = sub_00000001409FBFC0((float)nArg1);
    pArg2->f00 = sub_0000000140420FB0(tLocal1.f00);
    pArg2->f04 = sub_00000001405EF1F0(tLocal1.f00);
    tLocal1.p04 = sub_0000000140534B10(pArg2);
    *(long long*)((char*)pArg2 + 0) = (long long)tLocal1.p04;
}
