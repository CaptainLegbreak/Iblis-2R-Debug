// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410AF080_1;
struct Object_1410AF4B0;
struct Object_1410AF4B0_1;
struct Object_1410AF4B0_2;
struct Object_1410AF4B0_3;
struct Object_1410AF4B0_4;
struct Object_1410AF4B0_3;
struct Object_1410AF4B0
{
    int _unk0x00[3];
};
struct Object_1410AF4B0_1
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
};
struct Object_1410AF4B0_2
{
    long long _unk0x00[2];
};
struct Object_1410AF4B0_3
{
    long long _unk0x00[8];
};
struct Object_1410AF4B0_4
{
    void* _unk0x00[8];
};

void sub_00000001406D30F0(void*, void*, void*, int);   // 0x00000001406D30F0
void* sub_00000001410AF080(void*, void*, Object_1410AF080_1*);   // 0x00000001410AF080
void* sub_00000001411235E0(void*, void*);   // 0x00000001411235E0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x00000001410AF4B0
void sub_00000001410AF4B0(void* pArg1, void* pArg2, void* pArg3, float fArg4)
{
    Object_1410AF4B0_1 tLocal1;
    *(Object_1410AF4B0*)(&tLocal1.n04) = *(Object_1410AF4B0*)pArg3;
    tLocal1.f00 = fArg4;
    Object_1410AF4B0_2 tLocal2;
    sub_00000001410AF080(pArg1, &tLocal2, (Object_1410AF080_1*)pArg2);
    Object_1410AF4B0_4 tLocal3;
    Object_1410AF4B0_3 tLocal4;
    tLocal4 = *(Object_1410AF4B0_3*)sub_00000001411235E0(&tLocal3, &tLocal2);
    void* pLocal5 = sub_0000000142B78350();
    sub_00000001406D30F0(pLocal5, &tLocal4, &tLocal1, 0);
}
