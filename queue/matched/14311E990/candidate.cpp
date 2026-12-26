// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14311E820;
struct Object_14311E820_2;
struct Object_14311E8E0;
struct Object_14311E8E0_2;
struct Object_14311E990;
struct Object_14311E990_1;
struct Object_14311E990_1;
struct Object_14311E990_3;
struct Object_14311E990_1;
struct Object_14311E990_5;
struct Object_14311E990
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x3];
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0x3];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x23];
    unsigned char n64;                  // 0x64
    char _unk0x65[0x3];
    unsigned char n68;                  // 0x68
    char _unk0x69[0xB];
    int n74;                            // 0x74
    unsigned char n78;                  // 0x78
    char _unk0x79[0x3];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x3];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3];
    unsigned char n84;                  // 0x84
    char _unk0x85[0x3];
    int n88;                            // 0x88
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0x3];
    unsigned char n90;                  // 0x90
};
struct Object_14311E990_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
};
struct Object_14311E990_3
{
    Object_14311E990_3() = default; Object_14311E990_3(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_14311E990_5
{
    Object_14311E990_5() = default; Object_14311E990_5(int);
    int _unk0x00, _unk0x04, _unk0x08;
};

bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
void sub_000000014311E820(Object_14311E820_2*, Object_14311E820*);   // 0x000000014311E820
void sub_000000014311E8E0(Object_14311E8E0_2*, Object_14311E8E0*);   // 0x000000014311E8E0
bool sub_00000001439BB260(void*, int*);   // 0x00000001439BB260

// 0x000000014311E990
void sub_000000014311E990(Object_14311E990* pArg1)
{
    sub_0000000142952520((void*)"Radiance Scale", &pArg1->n64, 0.0f, 4.0f, (void*)"%.3f", 1.0f);
    sub_0000000142952520((void*)"Diffuse Contribution", &pArg1->n38, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
    sub_0000000142952520((void*)"Specular Contribution", &pArg1->n3C, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
    sub_0000000142952520((void*)"Radiance Encoding Power", &pArg1->n40, 0.100000001f, 1.0f, (void*)"%.3f", 1.0f);
    sub_00000001439BB260((void*)"Use Reflection Weighting", &pArg1->n88);
    if (pArg1->n88 && sub_0000000142959C00_CollapsingHeader("Reflection Weighting Params", 0))
    {
        sub_0000000142952520((void*)"Reflection Power", &pArg1->n90, 0.00100000005f, 10.0f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Reflection Scale", &pArg1->n8C, 0.0f, 10.0f, (void*)"%.3f", 1.0f);
    }
    sub_00000001439BB260((void*)"Use Specular Falloff", &pArg1->n74);
    if (pArg1->n74 && sub_0000000142959C00_CollapsingHeader("Specular Falloff Params", 0))
    {
        sub_0000000142952520((void*)"Attenuation Power", &pArg1->n7C, 0.0f, 100.0f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Attenuation Scale", &pArg1->n78, 0.0f, 10.0f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Alignment Power", &pArg1->n84, 0.0f, 100.0f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Alignment Inverse Scale", &pArg1->n80, 0.00100000005f, 1.0f, (void*)"%.3f", 1.0f);
    }
    Object_14311E990_1 tLocal1;
    tLocal1 = *(Object_14311E990_1*)(&pArg1->n68);
    sub_0000000142952790((void*)"Grid Resolution X", &tLocal1, 8, 256, (void*)"%d");
    sub_0000000142952790((void*)"Grid Resolution Y", &tLocal1.n04, 1, 256, (void*)"%d");
    sub_0000000142952790((void*)"Grid Resolution Z", &tLocal1.n08, 8, 256, (void*)"%d");
    Object_14311E990_3 tLocal2;
    *(Object_14311E990_1*)(&tLocal2) = tLocal1;
    sub_000000014311E820((Object_14311E820_2*)pArg1, (Object_14311E820*)(&tLocal2));
    Object_14311E990_1 tLocal3;
    tLocal3 = *(Object_14311E990_1*)(&pArg1->n18);
    sub_0000000142952520((void*)"Grid Dimensions X", &tLocal3, 1.0f, 256.0f, (void*)"%.3f", 1.0f);
    sub_0000000142952520((void*)"Grid Dimensions Y", &tLocal3.n04, 1.0f, 256.0f, (void*)"%.3f", 1.0f);
    sub_0000000142952520((void*)"Grid Dimensions Z", &tLocal3.n08, 1.0f, 256.0f, (void*)"%.3f", 1.0f);
    Object_14311E990_5 tLocal4;
    *(Object_14311E990_1*)(&tLocal4) = tLocal3;
    sub_000000014311E8E0((Object_14311E8E0_2*)pArg1, (Object_14311E8E0*)(&tLocal4));
}
