// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D46C0;
struct Object_14294F280_5;
struct Object_142C91670;
struct Object_1430E5370;
struct Object_142F1F220;
struct Object_142F1F220_1;
struct Object_142F1F220_2;
struct Object_142F1F220_3;
struct Object_142F1F220_4;
struct Object_142F1F220_5;
struct Object_142F1F220_6;
struct Object_142F1F220
{
    char _unk0x00[0x224E0];
    unsigned char n224E0;               // 0x224E0
    char _unk0x224E1[0x7];
    unsigned char n224E8;               // 0x224E8
};
struct Object_142F1F220_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3];
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x3];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3];
    unsigned char n54;                  // 0x54
    char _unk0x55[0x3];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x3];
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0x3];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x3];
    unsigned char n64;                  // 0x64
    char _unk0x65[0x3];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x3];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x3];
    int n70;                            // 0x70
    unsigned char n74;                  // 0x74
    char _unk0x75[0x3];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x3];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x3];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x3];
    unsigned char n94;                  // 0x94
    char _unk0x95[0xB];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x3];
    unsigned char nB4;                  // 0xB4
    char _unk0xB5[0xB];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                  // 0xD0
};
struct Object_142F1F220_2
{
    void* _unk0x00[2];
};
struct Object_142F1F220_3
{
    void* _unk0x00[2];
};
struct Object_142F1F220_4
{
    int n00;                            // 0x00
    char _unk0x04[0xDC];
};
struct Object_142F1F220_5
{
    int n00;                            // 0x00
};
struct Object_142F1F220_6
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
bool sub_0000000142953BD0(void*, void*, void*, int);   // 0x0000000142953BD0
// iblis: differs the result is used here
bool sub_0000000142954600(void*, void*, int);   // 0x0000000142954600
unsigned char sub_0000000142959540(void*);   // 0x0000000142959540
void sub_0000000142959A60();   // 0x0000000142959A60
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
bool sub_00000001429998C0(int);   // 0x00000001429998C0
void* sub_0000000142C91670(Object_142C91670*);   // 0x0000000142C91670
void* sub_0000000142CC6940(void*);   // 0x0000000142CC6940
void sub_00000001430E5370(void*, Object_1430E5370*);   // 0x00000001430E5370
void sub_00000001439BB2C0(void*, void*);   // 0x00000001439BB2C0

// 0x0000000142F1F220
void sub_0000000142F1F220(Object_142F1F220* pArg1)
{
    Object_142F1F220_1* pLocal1 = (Object_142F1F220_1*)sub_0000000142CC6940(&pArg1->n224E0);
    Object_142F1F220_3 tLocal4;
    Object_142F1F220_2 tLocal3;
    void* pLocal2 = !pLocal1->n00 ? sub_00000001403D46C0((Object_1403D46C0*)(&tLocal3), 1.0f, 0.0f, 0.0f, 1.0f) : sub_00000001403D46C0((Object_1403D46C0*)(&tLocal4), 1.0f, 1.0f, 1.0f, 1.0f);
    sub_0000000142995D60(0, pLocal2);
    unsigned char nLocal5 = sub_0000000142959540((void*)"Atmosphere");
    sub_0000000142995E00(1);
    if (sub_00000001429998C0(1))
    {
        if (!pLocal1->n00)
        {
            Object_142F1F220_4 tLocal6;
            sub_0000000142C91670((Object_142C91670*)(&tLocal6));
            sub_00000001430E5370(pArg1, (Object_1430E5370*)(&tLocal6));
            pLocal1->n00 = tLocal6.n00;
        }
        else
        {
            pLocal1->n00 = 0;
        }
    }
    if (nLocal5)
    {
        sub_0000000142952790((void*)"Detail", &pLocal1->n00, 0, 5, (void*)"%d");
        sub_0000000142952790((void*)"Quality", &pLocal1->n08, 0, 5, (void*)"%d");
        sub_0000000142952520((void*)"Blur Radius", &pLocal1->n6C, 0.0f, 0.0199999996f, (void*)"%.3f", 1.0f);
        if (!pLocal1->n08 && sub_0000000142959C00_CollapsingHeader("Reconstruction Settings", 0))
        {
            sub_0000000142952790((void*)"Downsample Count", &pLocal1->n70, 0, 5, (void*)"%d");
            sub_0000000142952790((void*)"Blur Count", &pLocal1->n74, 0, 8, (void*)"%d");
            int nLocal7 = pLocal1->n70 - 1;
            int nLocal8 = 0;
            sub_0000000142952790((void*)"Upsample Count", &pLocal1->n78, 0, ((Object_142F1F220_5*)sub_00000001403BE2E0(&nLocal8, &nLocal7))->n00, (void*)"%d");
            sub_0000000142952790((void*)"Filter Taps", &pLocal1->n7C, 0, 5, (void*)"%d");
            sub_00000001439BB2C0((void*)"Filter Apply", &pLocal1->nD0);
        }
        Object_142F1F220_6* pLocal9 = (Object_142F1F220_6*)(&pArg1->n224E8);
        if (sub_0000000142959C00_CollapsingHeader("Visual Data Settings", 0))
        {
            sub_000000014294F280((void*)"Override", (Object_14294F280_5*)pLocal9);
            if (sub_0000000142959540((void*)"Fog"))
            {
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142954600((void*)"Diffuse", &pLocal1->n20, 0));
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142954600((void*)"Emissive", &pLocal1->n30, 0));
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142953BD0((void*)"Extent", &pLocal1->n80, (void*)"%.3f", 0));
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142953BD0((void*)"Scale", &pLocal1->n10, (void*)"%.3f", 0));
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142952520((void*)"Density", &pLocal1->n40, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142952520((void*)"Density Grain", &pLocal1->n44, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142952520((void*)"Wispiness", &pLocal1->n48, -1.0f, 1.0f, (void*)"%.3f", 1.0f));
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142952520((void*)"Height Fade", &pLocal1->n4C, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142952520((void*)"Player Radius", &pLocal1->n50, 0.0f, 200.0f, (void*)"%.3f", 1.0f));
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142952520((void*)"Player Fade", &pLocal1->n54, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142952520((void*)"Anisotropy", &pLocal1->n58, -1.0f, 1.0f, (void*)"%.3f", 1.0f));
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142952520((void*)"Wind", &pLocal1->n5C, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142952520((void*)"Churn Strength", &pLocal1->n60, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142952520((void*)"Churn Rate", &pLocal1->n64, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142952520((void*)"Churn Grain", &pLocal1->n68, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                sub_0000000142959A60();
            }
            if (sub_0000000142959540((void*)"Depth Fog"))
            {
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142954600((void*)"Color", &pLocal1->nA0, 0));
                unsigned char nLocal10 = (unsigned char)sub_0000000142952520((void*)"Depth Fog Density", &pLocal1->n94, 0.0f, 20.0f, (void*)"%.3f", 1.0f);
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | nLocal10);
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142952520((void*)"Fog Plane", &pLocal1->n90, 0.0f, 950.0f, (void*)"%.3f", 1.0f));
                sub_0000000142959A60();
            }
            if (sub_0000000142959540((void*)"Height Fog"))
            {
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142954600((void*)"Color", &pLocal1->nC0, 0));
                unsigned char nLocal11 = (unsigned char)sub_0000000142952520((void*)"Height Fog Density", &pLocal1->nB4, 0.0f, 20.0f, (void*)"%.3f", 1.0f);
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | nLocal11);
                pLocal9->n00 = (unsigned char)(pLocal9->n00 | sub_0000000142952520((void*)"Fog Plane", &pLocal1->nB0, 0.0f, 100.0f, (void*)"%.3f", 1.0f));
                sub_0000000142959A60();
            }
        }
        sub_0000000142959A60();
    }
}
