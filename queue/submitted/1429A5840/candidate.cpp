// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_142995050;
struct Object_1429A0400;
struct Object_1429A2340;
struct Object_1429A7180;
struct Object_1429A5840;
struct Object_1429A5840_1;
struct Object_1429A5840_2;
struct Object_1429A5840_3;
struct Object_1429A5840_4;
struct Object_1429A5840_5;
struct Object_1429A5840
{
    char _unk0x00[0x1594];
    float f1594;                        // 0x1594
    char _unk0x1598[0x4E8];
    void* p1A80;                        // 0x1A80
    char _unk0x1A88[0x78];
    int n1B00;                          // 0x1B00
    char _unk0x1B04[0x104];
    int n1C08;                          // 0x1C08
};
struct Object_1429A5840_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    char _unk0x10[0xC0];
    void* pD0;                          // 0xD0
};
struct Object_1429A5840_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429A5840_3
{
    long long _unk0x00[32];
};
struct Object_1429A5840_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x38];
    int n50;                            // 0x50
    char _unk0x54[0x36];
    short n8A;                          // 0x8A
    char _unk0x8C[0xA];
    unsigned char n96;                  // 0x96
    char _unk0x97[0xAD];
    int n144;                           // 0x144
    char _unk0x148[0x9];
    unsigned char n151;                 // 0x151
};
struct Object_1429A5840_5
{
    long long _unk0x00[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
void* sub_00000001429956A0(void*);   // 0x00000001429956A0
void* sub_00000001429A0400(void*, Object_1429A0400*);   // 0x00000001429A0400
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0
void sub_00000001429A2340(Object_1429A2340*);   // 0x00000001429A2340
void sub_00000001429A42E0(int, void*);   // 0x00000001429A42E0
void sub_00000001429A7180(Object_1429A7180*, unsigned char);   // 0x00000001429A7180
int sub_0000000142A0F8C0(unsigned char*, long long, void*, ...);   // 0x0000000142A0F8C0

// one object in the frame
struct Group_1429A5840_3
{
    float fLocal3;
    float fLocal6;
};

// 0x00000001429A5840
bool sub_00000001429A5840(void* pArg1, int nArg2, void* pArg3, unsigned char nArg4, int nArg5)
{
    Object_1429A5840* pLocal1 = (Object_1429A5840*)GImGui_00000001434F0E50;
    Object_1429A5840_1* pLocal2 = (Object_1429A5840_1*)pLocal1->p1A80;
    nArg5 |= 0x1000103;
    nArg5 |= pLocal2->n0C & 4;
    Group_1429A5840_3 tGroup3;

    sub_00000001429956A0(&tGroup3.fLocal3);
    Object_1429A5840_2 tLocal4;
    sub_00000001429A0400(&tLocal4, (Object_1429A0400*)pArg3);
    int nLocal5 = tLocal4.f00 == 0.0f | (tLocal4.f04 == 0.0f ? 2 : 0);
    if (0.0f >= tLocal4.f00)
    {
        tLocal4.f00 = sub_00000001429A04D0(tGroup3.fLocal3 + tLocal4.f00, 4.0f);
    }
    if (0.0f >= tLocal4.f04)
    {
        tLocal4.f04 = sub_00000001429A04D0(tGroup3.fLocal6 + tLocal4.f04, 4.0f);
    }
    sub_0000000142995050((Object_142995050*)(&tLocal4), 0);
    Object_1429A5840_3 tLocal7;
    if (pArg1)
    {
        sub_0000000142A0F8C0((unsigned char*)(&tLocal7), 256, (void*)"%s/%s_%08X", pLocal2->p00, pArg1, nArg2);
    }
    else
    {
        sub_0000000142A0F8C0((unsigned char*)(&tLocal7), 256, (void*)"%s/%08X", pLocal2->p00, nArg2);
    }
    float fLocal8 = pLocal1->f1594;
    if (!nArg4)
    {
        pLocal1->f1594 = 0.0f;
    }
    unsigned char nLocal9 = (unsigned char)sub_0000000142991060(&tLocal7, 0, nArg5);
    pLocal1->f1594 = fLocal8;
    Object_1429A5840_4* pLocal10 = (Object_1429A5840_4*)pLocal1->p1A80;
    pLocal10->n50 = nArg2;
    pLocal10->n96 = *(unsigned char*)((char*)&nLocal5 + 0);
    if (pLocal10->n8A == 1)
    {
        *(Object_1429A5840_5*)&pLocal2->pD0 = *(Object_1429A5840_5*)&pLocal10->p10;
    }
    if (pLocal1->n1C08 == nArg2 && !(nArg5 & 0x800000) && (pLocal10->n144 || pLocal10->n151))
    {
        sub_00000001429A2340((Object_1429A2340*)pLocal10);
        sub_00000001429A7180((Object_1429A7180*)pLocal10, 0);
        sub_00000001429A42E0(nArg2 + 1, pLocal10);
        pLocal1->n1B00 = 2;
    }
    return *(bool*)&nLocal9;
}
