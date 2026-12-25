// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct ImVec4;
struct Object_14295E600;
struct Object_14295E650;
struct Object_14295E650_1;
struct Object_14295E6B0;
struct Object_14295E6B0_1;
struct Object_1429A4B20_1;
struct Object_1429CFB30;
struct Object_142963FC0;
struct Object_142963FC0_1;
struct Object_142963FC0_2;
struct Object_142963FC0_3;
struct Object_142963FC0_4;
struct Object_142963FC0
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x1DF];
    void* p2B0;                         // 0x2B0
};
struct Object_142963FC0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_142963FC0_2
{
    char _unk0x00[0x15A8];
    float f15A8;                        // 0x15A8
};
struct Object_142963FC0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_142963FC0_4
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014295E600(void*, Object_14295E600*, float);   // 0x000000014295E600
void* sub_000000014295E650(void*, Object_14295E650*, Object_14295E650_1*);   // 0x000000014295E650
void* sub_000000014295E6B0(void*, Object_14295E6B0*, Object_14295E6B0_1*);   // 0x000000014295E6B0
float sub_000000014295EC60(float, float);   // 0x000000014295EC60
bool sub_00000001429649A0(void*, int, void*, void*, int);   // 0x00000001429649A0
float sub_000000014296F290(float, float, float);   // 0x000000014296F290
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298C300();   // 0x000000014298C300
int sub_0000000142996220(int, float);   // 0x0000000142996220
int sub_00000001429962A0(ImVec4*);   // 0x00000001429962A0
void sub_00000001429A4AE0(void*, float);   // 0x00000001429A4AE0
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429A8E40(void*, void*, int, unsigned char, float);   // 0x00000001429A8E40
void sub_00000001429A9200(void*, int, int);   // 0x00000001429A9200
void sub_00000001429CCD20(void*, void*, void*, int, float, int);   // 0x00000001429CCD20
void sub_00000001429CFB30(Object_1429CFB30*, void*, void*, void*, void*, void*, int);   // 0x00000001429CFB30

// 0x0000000142963FC0
bool sub_0000000142963FC0(int nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_142963FC0_3* pArg6, Object_142963FC0_4* pArg7, void* pArg8)
{
    Object_142963FC0_2* pLocal1 = (Object_142963FC0_2*)GImGui_00000001434F0E50;
    Object_142963FC0* pLocal2 = (Object_142963FC0*)sub_000000014298C300();
    if (pLocal2->n83)
    {
        return false;
    }
    void* pLocal4;
    void* pLocal3 = sub_000000014295E600(&pLocal4, (Object_14295E600*)pArg6, 2.0f);
    void* pLocal6;
    void* pLocal5 = sub_000000014295E650(&pLocal6, (Object_14295E650*)(&pLocal2->nD0), (Object_14295E650_1*)pArg3);
    void* pLocal8;
    Object_142963FC0_1 tLocal7;
    sub_000000014298B1B0(&tLocal7, &pLocal2->nD0, sub_000000014295E650(&pLocal8, (Object_14295E650*)pLocal5, (Object_14295E650_1*)pLocal3));
    sub_00000001429A4AE0(&tLocal7, -1.0f);
    if (!sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal7), nArg1, 0))
    {
        return false;
    }
    unsigned char nLocal11;
    unsigned char nLocal10;
    unsigned char nLocal9 = (unsigned char)sub_00000001429649A0(&tLocal7, nArg1, &nLocal10, &nLocal11, 0);
    int nLocal12 = sub_0000000142996220(nLocal11 && nLocal10 ? 23 : (nLocal10 ? 22 : 21), 1.0f);
    sub_00000001429A9200(&tLocal7, nArg1, 1);
    float fLocal13 = pLocal1->f15A8;
    float fLocal14 = sub_000000014295EC60(pArg6->f00, pArg6->f04);
    sub_00000001429A8E40(tLocal7.p00, tLocal7.p08, nLocal12, 1, sub_000000014296F290(fLocal14, 0.0f, fLocal13));
    if (pArg7->f0C > 0.0f)
    {
        void* pLocal15 = pLocal2->p2B0;
        int nLocal16 = sub_00000001429962A0((ImVec4*)pArg7);
        void* pLocal18;
        void* pLocal17 = sub_000000014295E6B0(&pLocal18, (Object_14295E6B0*)(&tLocal7.p08), (Object_14295E6B0_1*)pArg6);
        void* pLocal20;
        void* pLocal19 = sub_000000014295E650(&pLocal20, (Object_14295E650*)(&tLocal7), (Object_14295E650_1*)pArg6);
        sub_00000001429CCD20(pLocal15, pLocal19, pLocal17, nLocal16, 0.0f, 15);
    }
    void* pLocal21 = pLocal2->p2B0;
    int nLocal22 = sub_00000001429962A0((ImVec4*)pArg8);
    void* pLocal24;
    void* pLocal23 = sub_000000014295E6B0(&pLocal24, (Object_14295E6B0*)(&tLocal7.p08), (Object_14295E6B0_1*)pArg6);
    void* pLocal26;
    void* pLocal25 = sub_000000014295E650(&pLocal26, (Object_14295E650*)(&tLocal7), (Object_14295E650_1*)pArg6);
    sub_00000001429CFB30((Object_1429CFB30*)pLocal21, pArg2, pLocal25, pLocal23, pArg4, pArg5, nLocal22);
    return *(bool*)&nLocal9;
}
