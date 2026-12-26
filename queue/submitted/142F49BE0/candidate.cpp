// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14046CED0_1;
struct Object_1413AF100;
struct Object_14294F280_5;
struct Object_142F49BE0;
struct Object_142F49BE0_1;
struct Object_142F49BE0_1;
struct Object_142F49BE0_3;
struct Object_142F49BE0_4;
struct Object_142F49BE0_5;
struct Object_142F49BE0
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x11];
    unsigned char n39;                  // 0x39
};
struct Object_142F49BE0_1
{
    int _unk0x00[3];
};
struct Object_142F49BE0_3
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_142F49BE0_4
{
    int n00;                            // 0x00
};
struct Object_142F49BE0_5
{
    int _unk0x00[1];
};

Object_142F49BE0_1 sub_000000014046CED0(Object_14046CED0_1*, float);   // 0x000000014046CED0
// iblis: differs it hands back a struct
Object_142F49BE0_1 sub_00000001406E6BF0(void*, float);   // 0x00000001406E6BF0
// iblis: differs it hands back a struct
void* sub_00000001413AF100(void*, Object_1413AF100*);   // 0x00000001413AF100
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
bool sub_00000001429513A0(void*, void*, float, float, float, void*, float);   // 0x00000001429513A0
// iblis: differs the caller passes a float
bool sub_0000000142954600(void*, void*, int);   // 0x0000000142954600
int sub_0000000142BD7D20(int*);   // 0x0000000142BD7D20
void* sub_0000000142CC93F0(int);   // 0x0000000142CC93F0

// 0x0000000142F49BE0
void sub_0000000142F49BE0(Object_142F49BE0* pArg1)
{
    float fLocal1 = pArg1->f0C / 0.0795774683f;
    Object_142F49BE0_1 tLocal2 = sub_00000001406E6BF0(&pArg1->n10, pArg1->f0C);
    float fLocal3 = pArg1->f1C;
    float fLocal4 = pArg1->f20;
    unsigned char nLocal5 = pArg1->n39;
    Object_142F49BE0_3 tLocal6;
    *(long long*)((char*)&tLocal6 + 0) = (long long)sub_0000000142CC93F0(sub_0000000142BD7D20(&pArg1->n24));
    sub_00000001429513A0((void*)"Power", &fLocal1, 10.0f, 1.0f, 100000.0f, (void*)"%.3f", 1.0f);
    sub_0000000142954600((void*)"Color", &tLocal2, 0);
    sub_00000001429513A0((void*)"Distance", &fLocal3, 0.200000003f, 1.0f, 100.0f, (void*)"%.3f", 1.0f);
    sub_00000001429513A0((void*)"Attenuation", &fLocal4, 0.0500000007f, 0.0f, 4.0f, (void*)"%.3f", 1.0f);
    sub_000000014294F280((void*)"LocalLight", (Object_14294F280_5*)(&nLocal5));
    sub_00000001429513A0((void*)"Diffuse Contribution", &tLocal6, 0.00999999978f, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
    sub_00000001429513A0((void*)"Specular Contribution", &tLocal6.n04, 0.00999999978f, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
    pArg1->f1C = fLocal3;
    pArg1->f0C = fLocal1 * 0.0795774683f;
    *(Object_142F49BE0_1*)(&pArg1->n10) = sub_000000014046CED0((Object_14046CED0_1*)(&tLocal2), pArg1->f0C);
    pArg1->f20 = fLocal4;
    pArg1->n39 = nLocal5;
    void* pLocal7;
    *(Object_142F49BE0_5*)&pArg1->n24 = *(Object_142F49BE0_5*)&((Object_142F49BE0_4*)sub_00000001413AF100(&pLocal7, (Object_1413AF100*)(&tLocal6)))->n00;
}
