// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142F491A0;
struct Object_142F491A0_1;
struct Object_142F491A0_1;
struct Object_142F491A0_3;
struct Object_142F491A0
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    unsigned char n24;                  // 0x24
};
struct Object_142F491A0_1
{
    int _unk0x00[3];
};
struct Object_142F491A0_3
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};

Object_142F491A0_1 sub_00000001406E6BF0(void*, float);   // 0x00000001406E6BF0
// iblis: differs it hands back a struct
bool sub_00000001429513A0(void*, void*, float, float, float, void*, float);   // 0x00000001429513A0
// iblis: differs the caller passes a float
bool sub_0000000142954600(void*, void*, int);   // 0x0000000142954600
int sub_0000000142BD7D20(int*);   // 0x0000000142BD7D20
void* sub_0000000142CC93F0(int);   // 0x0000000142CC93F0

// 0x0000000142F491A0
bool sub_0000000142F491A0(Object_142F491A0* pArg1)
{
    float fLocal1 = pArg1->f0C / 0.0795774683f;
    Object_142F491A0_1 tLocal2 = sub_00000001406E6BF0(&pArg1->n10, pArg1->f0C);
    float fLocal3 = pArg1->f1C;
    float fLocal4 = pArg1->f20;
    Object_142F491A0_3 tLocal5;
    *(long long*)((char*)&tLocal5 + 0) = (long long)sub_0000000142CC93F0(sub_0000000142BD7D20((int*)(&pArg1->n24)));
    sub_00000001429513A0((void*)"Power", &fLocal1, 10.0f, 1.0f, 100000.0f, (void*)"%.3f", 1.0f);
    sub_0000000142954600((void*)"Color", &tLocal2, 0);
    sub_00000001429513A0((void*)"Distance", &fLocal3, 0.200000003f, 1.0f, 100.0f, (void*)"%.3f", 1.0f);
    sub_00000001429513A0((void*)"Attenuation", &fLocal4, 0.0500000007f, 0.0f, 4.0f, (void*)"%.3f", 1.0f);
    sub_00000001429513A0((void*)"Diffuse Contribution", &tLocal5, 0.00999999978f, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
    return sub_00000001429513A0((void*)"Specular Contribution", &tLocal5.n04, 0.00999999978f, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
}
