// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143199B90;
struct Object_1431ADE00;
struct Object_1431ADE00
{
    char _unk0x00[0x202];
    unsigned char n202;                     // 0x202
};
struct Object_143199B90
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x17];
    unsigned char n180;                     // 0x180
};

void* sub_00000001431664E0(void*);   // 0x00000001431664E0
void* sub_0000000143166500(void*);   // 0x0000000143166500
void* sub_0000000143166520(void*);   // 0x0000000143166520
void* sub_0000000143166580(void*);   // 0x0000000143166580
void* sub_00000001431665E0(void*);   // 0x00000001431665E0
void* sub_0000000143166680(void*);   // 0x0000000143166680
void* sub_00000001431666A0(void*);   // 0x00000001431666A0
void* sub_0000000143166780(void*);   // 0x0000000143166780
void* sub_0000000143166C40(void*);   // 0x0000000143166C40
void* sub_0000000143166CC0(void*);   // 0x0000000143166CC0
void* sub_0000000143166D00(void*);   // 0x0000000143166D00
void* sub_0000000143166D20(void*);   // 0x0000000143166D20
void* sub_0000000143166D40(void*);   // 0x0000000143166D40
void* sub_0000000143166D80(void*);   // 0x0000000143166D80
void* sub_0000000143166DA0(void*);   // 0x0000000143166DA0
void* sub_0000000143166DC0(void*);   // 0x0000000143166DC0
void* sub_0000000143166DE0(void*);   // 0x0000000143166DE0
void* sub_0000000143166E00(void*);   // 0x0000000143166E00
void* sub_0000000143166E20(void*);   // 0x0000000143166E20
void* sub_0000000143166EC0(void*);   // 0x0000000143166EC0
void sub_0000000143199B90(Object_143199B90*, void*, void*, int, int, int);   // 0x0000000143199B90
bool sub_00000001431A74B0(void*, unsigned short);   // 0x00000001431A74B0
void sub_00000001431B2E90(void*, void*, void*, void*, int, int);   // 0x00000001431B2E90

// 0x00000001431ADE00
bool sub_00000001431ADE00(Object_143199B90* pArg1, Object_1431ADE00* pArg2)
{
    Object_1431ADE00* pLocal1 = pArg2;
    bool bLocal2 = sub_00000001431A74B0(pLocal1, 512);
    bool bLocal3 = sub_00000001431A74B0(pLocal1, 16);
    bool bLocal4 = sub_00000001431A74B0(pLocal1, 4);
    bool bLocal5 = sub_00000001431A74B0(pLocal1, 0x400);
    bool bLocal6 = sub_00000001431A74B0(pLocal1, 0x1000);
    bool bLocal7 = sub_00000001431A74B0(pLocal1, 0x2000);
    unsigned char nLocal8 = Byte(pLocal1->n202) == Byte(1) ? true : false;
    if (nLocal8)
        sub_00000001431B2E90(pArg1, (void*)"Popcorn matrices", &pArg1->n180, &pArg1->n168, 64, 280);
    int nLocal9;
    sub_0000000143199B90(pArg1, (void*)"Popcorn Liquid roughness", &pArg1->n168, *(int*)sub_0000000143166D20(&nLocal9), 31, 168);
    int nLocal10;
    sub_0000000143199B90(pArg1, (void*)"Popcorn Liquid normal intensity", &pArg1->n168, *(int*)sub_0000000143166D80(&nLocal10), 31, 172);
    int nLocal11;
    sub_0000000143199B90(pArg1, (void*)"Popcorn Liquid speckle intensity", &pArg1->n168, *(int*)sub_0000000143166CC0(&nLocal11), 31, 176);
    int nLocal12;
    sub_0000000143199B90(pArg1, (void*)"Popcorn Liquid cubemap intensity", &pArg1->n168, *(int*)sub_0000000143166D40(&nLocal12), 31, 180);
    int nLocal13;
    sub_0000000143199B90(pArg1, (void*)"Popcorn Liquid alpha threshold", &pArg1->n168, *(int*)sub_0000000143166D00(&nLocal13), 31, 184);
    int nLocal14;
    sub_0000000143199B90(pArg1, (void*)"Popcorn Liquid hardness", &pArg1->n168, *(int*)sub_0000000143166DA0(&nLocal14), 31, 188);
    int nLocal15;
    sub_0000000143199B90(pArg1, (void*)"Popcorn Liquid edge controls", &pArg1->n168, *(int*)sub_0000000143166DE0(&nLocal15), 31, 192);
    int nLocal16;
    sub_0000000143199B90(pArg1, (void*)"Popcorn Liquid edge hardness", &pArg1->n168, *(int*)sub_0000000143166DC0(&nLocal16), 31, 196);
    int nLocal17;
    sub_0000000143199B90(pArg1, (void*)"Popcorn Liquid BaseUVScaleOffset", &pArg1->n168, *(int*)sub_0000000143166C40(&nLocal17), 34, 200);
    int nLocal18;
    sub_0000000143199B90(pArg1, (void*)"Popcorn Liquid edge color", &pArg1->n168, *(int*)sub_0000000143166E20(&nLocal18), 33, 208);
    int nLocal19;
    sub_0000000143199B90(pArg1, (void*)"Popcorn Liquid center color", &pArg1->n168, *(int*)sub_0000000143166E00(&nLocal19), 33, 212);
    if (bLocal3)
    {
        int nLocal20;
        sub_0000000143199B90(pArg1, (void*)"Popcorn UVDistort MaskUVScaleOffset", &pArg1->n168, *(int*)sub_00000001431664E0(&nLocal20), 34, 164);
        int nLocal21;
        sub_0000000143199B90(pArg1, (void*)"Popcorn Mask distortion intensity", &pArg1->n168, *(int*)sub_0000000143166500(&nLocal21), 31, 228);
    }
    if (bLocal2)
    {
        int nLocal22;
        sub_0000000143199B90(pArg1, (void*)"Popcorn Dissolve UVScaleOffset", &pArg1->n168, *(int*)sub_0000000143166580(&nLocal22), 34, 236);
        int nLocal23;
        sub_0000000143199B90(pArg1, (void*)"Popcorn AlphaRemap cursor", &pArg1->n168, *(int*)sub_0000000143166520(&nLocal23), 32, 232);
    }
    if (bLocal4)
    {
        int nLocal24;
        sub_0000000143199B90(pArg1, (void*)"Popcorn GradientRemap cursor", &pArg1->n168, *(int*)sub_00000001431665E0(&nLocal24), 32, 240);
    }
    if (bLocal7)
    {
        int nLocal25;
        sub_0000000143199B90(pArg1, (void*)"Popcorn Displacement UVScaleOffset", &pArg1->n168, *(int*)sub_0000000143166680(&nLocal25), 34, 284);
        int nLocal26;
        sub_0000000143199B90(pArg1, (void*)"Popcorn Displacement distance", &pArg1->n168, *(int*)sub_00000001431666A0(&nLocal26), 31, 288);
    }
    if (bLocal6)
    {
        int nLocal27;
        sub_0000000143199B90(pArg1, (void*)"Popcorn Fresnel cursor", &pArg1->n168, *(int*)sub_0000000143166780(&nLocal27), 31, 292);
    }
    if (bLocal5)
    {
        int nLocal28;
        sub_0000000143199B90(pArg1, (void*)"Popcorn Liquid ColorMapUVScaleOffset", &pArg1->n168, *(int*)sub_0000000143166EC0(&nLocal28), 34, 204);
    }
    return true;
}
