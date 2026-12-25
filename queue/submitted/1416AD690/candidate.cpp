// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140385240;
struct Object_140699A10;
struct Object_14069E5A0;
struct Object_140744860;
struct Object_140744860_1;
struct Object_1415FD020;
struct Object_1416AD690;
struct Object_1416AD690_1;
struct Object_1416AD690_1;
struct Object_1416AD690_1;
struct Object_1416AD690_1;
struct Object_1416AD690
{
    char _unk0x00[0x680];
    unsigned char n680;                 // 0x680
    char _unk0x681[0x167];
    int n7E8;                           // 0x7E8
    int n7EC;                           // 0x7EC
    int n7F0;                           // 0x7F0
    int n7F4;                           // 0x7F4
    char _unk0x7F8[0x10];
    unsigned char n808;                 // 0x808
    char _unk0x809[0xB];
    float f814;                         // 0x814
    char _unk0x818[0x370];
    int nB88;                           // 0xB88
    int nB8C;                           // 0xB8C
    int nB90;                           // 0xB90
    int nB94;                           // 0xB94
    int nB98;                           // 0xB98
    int nB9C;                           // 0xB9C
    int nBA0;                           // 0xBA0
    int nBA4;                           // 0xBA4
    int nBA8;                           // 0xBA8
    int nBAC;                           // 0xBAC
    int nBB0;                           // 0xBB0
    int nBB4;                           // 0xBB4
    int nBB8;                           // 0xBB8
    char _unk0xBBC[0x4];
    unsigned char nBC0;                 // 0xBC0
    char _unk0xBC1[0x27];
    unsigned char nBE8;                 // 0xBE8
    char _unk0xBE9[0x27];
    unsigned char nC10;                 // 0xC10
    char _unk0xC11[0x27];
    unsigned char nC38;                 // 0xC38
    char _unk0xC39[0x27];
    unsigned char nC60;                 // 0xC60
    char _unk0xC61[0x27];
    unsigned char nC88;                 // 0xC88
    char _unk0xC89[0x27];
    unsigned char nCB0;                 // 0xCB0
    char _unk0xCB1[0xB];
    float fCBC;                         // 0xCBC
    unsigned char nCC0;                 // 0xCC0
    char _unk0xCC1[0xB];
    float fCCC;                         // 0xCCC
};
struct Object_1416AD690_1
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145FC5426;   // 0x0000000145FC5426
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140699A10(Object_140699A10*, void*);   // 0x0000000140699A10
void sub_000000014069E5A0(Object_14069E5A0*, float);   // 0x000000014069E5A0
void sub_0000000140744860(Object_140744860*, Object_140744860_1*);   // 0x0000000140744860
void sub_00000001415DAFF0(D2UIWidgetStrc*, int, int, void*, void*);   // 0x00000001415DAFF0
void* sub_00000001415FD020(Object_1415FD020*, void*);   // 0x00000001415FD020

// 0x00000001416AD690
void sub_00000001416AD690(Object_1416AD690* pArg1)
{
    switch (pArg1->nB88)
    {
    case 1:
    {
        pArg1->n7E8 = pArg1->nB9C;
        pArg1->n7EC = pArg1->nBA0;
        pArg1->n7F4 = pArg1->nBA8;
        pArg1->n7F0 = pArg1->nBA4;
        if (!sub_00000001403975D0(&pArg1->nC60))
        {
            sub_00000001415FD020((Object_1415FD020*)pArg1, &pArg1->nC60);
        }
        if (!sub_00000001403975D0(&pArg1->nBE8))
        {
            sub_0000000140699A10((Object_140699A10*)pArg1, &pArg1->nBE8);
        }
        void* pLocal1 = &pArg1->n680;
            Object_1416AD690_1 tLocal2;
        tLocal2 = *(Object_1416AD690_1*)(&pArg1->nCB0);
        sub_0000000140744860((Object_140744860*)pLocal1, (Object_140744860_1*)(&tLocal2));
        void* pLocal3 = &pArg1->n680;
        sub_000000014069E5A0((Object_14069E5A0*)pLocal3, pArg1->fCBC);
        break;
    }
    case 2:
    {
        pArg1->n7E8 = pArg1->nBAC;
        pArg1->n7EC = pArg1->nBB0;
        pArg1->n7F4 = pArg1->nBB8;
        pArg1->n7F0 = pArg1->nBB4;
        if (!sub_00000001403975D0(&pArg1->nC88))
        {
            sub_00000001415FD020((Object_1415FD020*)pArg1, &pArg1->nC88);
        }
        if (!sub_00000001403975D0(&pArg1->nC10))
        {
            sub_0000000140699A10((Object_140699A10*)pArg1, &pArg1->nC10);
        }
        void* pLocal4 = &pArg1->n680;
            Object_1416AD690_1 tLocal5;
        tLocal5 = *(Object_1416AD690_1*)(&pArg1->nCC0);
        sub_0000000140744860((Object_140744860*)pLocal4, (Object_140744860_1*)(&tLocal5));
        void* pLocal6 = &pArg1->n680;
        sub_000000014069E5A0((Object_14069E5A0*)pLocal6, pArg1->fCCC);
        break;
    }
    default:
    {
        pArg1->n7E8 = pArg1->nB8C;
        pArg1->n7EC = pArg1->nB90;
        pArg1->n7F4 = pArg1->nB98;
        pArg1->n7F0 = pArg1->nB94;
        if (!sub_00000001403975D0(&pArg1->nC38))
        {
            sub_00000001415FD020((Object_1415FD020*)pArg1, &pArg1->nC38);
        }
        if (!sub_00000001403975D0(&pArg1->nBC0))
        {
            sub_0000000140699A10((Object_140699A10*)pArg1, &pArg1->nBC0);
        }
        void* pLocal7 = &pArg1->n680;
            Object_1416AD690_1 tLocal8;
        tLocal8 = *(Object_1416AD690_1*)(&pArg1->n808);
        sub_0000000140744860((Object_140744860*)pLocal7, (Object_140744860_1*)(&tLocal8));
        void* pLocal9 = &pArg1->n680;
        sub_000000014069E5A0((Object_14069E5A0*)pLocal9, pArg1->f814);
    }
    }
    void* pLocal11;
    void* pLocal10 = &pLocal11;
    void* pLocal12 = sub_0000000140385240((Object_140385240*)pLocal10, g_0000000145FC5426);
    void* pLocal14;
    void* pLocal13 = &pLocal14;
    void* pLocal15 = sub_0000000140385240((Object_140385240*)pLocal13, g_0000000145FC5426);
    int nLocal16 = pArg1->n7EC;
    int nLocal17 = pArg1->n7E8;
    sub_00000001415DAFF0((D2UIWidgetStrc*)pArg1, nLocal17, nLocal16, pLocal15, pLocal12);
}
