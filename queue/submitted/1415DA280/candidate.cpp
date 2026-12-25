// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2UIWidgetStrc;
struct Object_140385240;
struct Object_14069E520;
struct Object_1415B02A0_1;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415DC760;
struct Object_1415DC7B0;
struct Object_1415DA280;
struct Object_1415DA280_1;
struct Object_1415DA280_2;
struct Object_1415DA280_2;
struct Object_1415DA280_4;
struct Object_1415DA280_2;
struct Object_1415DA280_2;
struct Object_1415DA280_7;
#pragma pack(push, 1)
struct Object_1415DA280
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x5F];
    int nE8;                            // 0xE8
    char _unk0xEC[0x64];
    int n150;                           // 0x150
    char _unk0x154[0x94];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x3];
    void* p1EC;                         // 0x1EC
    char _unk0x1F4[0x484];
    unsigned char n678;                 // 0x678
    unsigned char n679;                 // 0x679
    unsigned char n67A;                 // 0x67A
    char _unk0x67B[0x16D];
    int n7E8;                           // 0x7E8
    int n7EC;                           // 0x7EC
    int n7F0;                           // 0x7F0
    char _unk0x7F4[0x24];
    unsigned char n818;                 // 0x818
    char _unk0x819[0x243];
    unsigned char nA5C;                 // 0xA5C
    char _unk0xA5D[0xF];
    int nA6C;                           // 0xA6C
    int nA70;                           // 0xA70
    int nA74;                           // 0xA74
    int nA78;                           // 0xA78
    int nA7C;                           // 0xA7C
    int nA80;                           // 0xA80
    int nA84;                           // 0xA84
    char _unk0xA88[0x48];
    int nAD0;                           // 0xAD0
    int nAD4;                           // 0xAD4
    int nAD8;                           // 0xAD8
    char _unk0xADC[0x4];
    unsigned char nAE0;                 // 0xAE0
    char _unk0xAE1[0x27];
    unsigned char nB08;                 // 0xB08
    char _unk0xB09[0x27];
    void* pB30;                         // 0xB30
    unsigned char nB38;                 // 0xB38
    char _unk0xB39[0x3F];
    unsigned char nB78;                 // 0xB78
};
#pragma pack(pop)
struct Object_1415DA280_1
{
    void* _unk0x00[3];
};
struct Object_1415DA280_2
{
    void* _unk0x00[2];
};
struct Object_1415DA280_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1415DA280_7
{
    long long _unk0x00[1];
};
struct Interface_1415DA280
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

extern unsigned char g_0000000145FA5E2F;   // 0x0000000145FA5E2F
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
bool sub_000000014073AFC0(void*, void*);   // 0x000000014073AFC0
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void sub_00000001415DAFF0(D2UIWidgetStrc*, int, int, void*, void*);   // 0x00000001415DAFF0
void sub_00000001415DC430(void*, unsigned char);   // 0x00000001415DC430
void sub_00000001415DC760(Object_1415DC760*);   // 0x00000001415DC760
void sub_00000001415DC7B0(Object_1415DC7B0*);   // 0x00000001415DC7B0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
int sub_00000001416EC630(int, int, int);   // 0x00000001416EC630

// 0x00000001415DA280
void sub_00000001415DA280(Object_1415DA280* pArg1)
{
    ((Interface_1415DA280*)(&pArg1->n818))->vf2();
    void* pLocal1 = &pArg1->nB78;
    Object_1415DA280_1 tLocal2;
    if (sub_000000014073AFC0(pLocal1, GetRect((Object_1415B0990*)pArg1, (Object_1415B0990_2*)(&tLocal2))))
    {
        sub_00000001415DC430(pArg1, 0);
    }
    if (pArg1->n679)
    {
        if (pArg1->n678 && !sub_00000001415E72B0(pArg1))
        {
            sub_00000001415DC7B0((Object_1415DC7B0*)pArg1);
        }
        if (!pArg1->n678 && sub_00000001415E72B0(pArg1))
        {
            sub_00000001415DC760((Object_1415DC760*)pArg1);
        }
    }
    if (pArg1->n7F0 >= 0 && !pArg1->n67A)
    {
        void* pLocal4;
        void* pLocal3 = &pLocal4;
        void* pLocal5 = sub_0000000140385240((Object_140385240*)pLocal3, g_0000000145FA5E2F);
        void* pLocal7;
        void* pLocal6 = &pLocal7;
        void* pLocal8 = sub_0000000140385240((Object_140385240*)pLocal6, g_0000000145FA5E2F);
        int nLocal9 = pArg1->n7EC;
        int nLocal10 = pArg1->n7E8;
        sub_00000001415DAFF0((D2UIWidgetStrc*)pArg1, nLocal10, nLocal9, pLocal8, pLocal5);
    }
    pArg1->n678 = (unsigned char)sub_00000001415E72B0(pArg1);
    if (pArg1->n67A)
    {
        if (pArg1->nA6C >= 0 || pArg1->nA70 >= 0 || pArg1->nA74 >= 0 || pArg1->nA78 >= 0)
        {
            Object_1415DA280_2 tLocal11;
            tLocal11 = *(Object_1415DA280_2*)(&pArg1->nA6C);
            *(Object_1415DA280_2*)(&((Object_1415DA280_4*)sub_000000014069E520((Object_14069E520*)(&pArg1->n818)))->n08) = tLocal11;
        }
        else
        {
            Object_1415DA280_2 tLocal12;
            tLocal12 = *(Object_1415DA280_2*)(&pArg1->nA5C);
            *(Object_1415DA280_2*)(&((Object_1415DA280_4*)sub_000000014069E520((Object_14069E520*)(&pArg1->n818)))->n08) = tLocal12;
        }
    }
    else
    {
        if (pArg1->nA7C >= 0 && pArg1->nA80 >= 0 && pArg1->nA84 >= 0)
        {
            void* pLocal13 = pArg1->n678 ? (void*)(&pArg1->nA7C) : (void*)(&pArg1->nA5C);
            Object_1415DA280_2 tLocal14;
            tLocal14 = *(Object_1415DA280_2*)pLocal13;
            *(Object_1415DA280_2*)(&((Object_1415DA280_4*)sub_000000014069E520((Object_14069E520*)(&pArg1->n818)))->n08) = tLocal14;
        }
    }
    void* pLocal15 = pArg1->n67A ? (void*)(&pArg1->nB08) : (void*)(&pArg1->nAE0);
    Erase(&pArg1->n88, pLocal15);
    *(Object_1415DA280_7*)&pArg1->p1EC = *(Object_1415DA280_7*)&pArg1->pB30;
    pArg1->n150 = sub_00000001416EC630(pArg1->nAD0, pArg1->nAD4, pArg1->nAD8);
    pArg1->n1E8 = pArg1->nB38;
    pArg1->nE8 = 1;
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
