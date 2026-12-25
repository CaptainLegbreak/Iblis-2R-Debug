// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E1D0;
struct Object_14041E4D0;
struct Object_1415A2C20;
struct Object_1416880B0_1;
struct Object_141688980;
struct Object_141688980_1;
struct Object_141688980_2;
struct Object_141688980_3;
struct Object_141688980_4;
struct Object_141688980_5;
struct Object_141688980_6;
struct Object_141688980_7;
struct Object_141688980_8;
struct Object_141688980
{
    void* p00;                          // 0x00
};
struct Object_141688980_1
{
    char _unk0x00[0x278];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x57];
    unsigned char n2D0;                 // 0x2D0
};
struct Object_141688980_2
{
    void* p00;                          // 0x00
};
struct Object_141688980_3
{
    void* _unk0x00[2];
};
struct Object_141688980_4
{
    void* _unk0x00[2];
};
struct Object_141688980_5
{
    void* _unk0x00[2];
};
struct Object_141688980_6
{
    void* p00;                          // 0x00
};
struct Object_141688980_7
{
    void* _unk0x00[2];
};
struct Object_141688980_8
{
    void* p00;                          // 0x00
};

bool sub_000000014041E1D0(Object_14041E1D0*, void*);   // 0x000000014041E1D0
void* sub_000000014041E4D0(void*, Object_14041E4D0*);   // 0x000000014041E4D0
void* sub_000000014041E690(void*, void*);   // 0x000000014041E690
// iblis: differs the result is used here
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
int GetGeneratedItemCount(void*);   // 0x00000001415A2BF0
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
void sub_00000001416880B0(Object_1416880B0_1*);   // 0x00000001416880B0
void sub_0000000141688380(void*);   // 0x0000000141688380
bool sub_000000014168B400(void*);   // 0x000000014168B400
void sub_000000014168BB60(void*, void*, int);   // 0x000000014168BB60
void* sub_000000014168C0F0(void*);   // 0x000000014168C0F0
void* sub_000000014168C240(void*);   // 0x000000014168C240

// 0x0000000141688980
unsigned char sub_0000000141688980(Object_141688980_1* pArg1, int nArg2)
{
    void* pLocal1 = ((Object_141688980*)sub_000000014168C240(&pArg1->n2D0))->p00;
    void* pLocal2 = ((Object_141688980_2*)sub_000000014168C0F0(&pArg1->n2D0))->p00;
    Object_141688980_3 tLocal3;
    sub_000000014069E3F0(pLocal1, &tLocal3);
    Object_141688980_4 tLocal4;
    sub_000000014069E3F0(pLocal2, &tLocal4);
    unsigned char nLocal5 = 0;
    switch (nArg2)
    {
    case 0:
    case 2:
    {
        bool nLocal6 = !sub_00000001415A2C20((Object_1415A2C20*)pLocal1);
            Object_141688980_5 tLocal8;
        void* pLocal7 = sub_000000014069E3F0(pArg1, &tLocal8);
            void* pLocal10;
        void* pLocal9 = ((Object_141688980_6*)sub_000000014041E690(&tLocal4, &pLocal10))->p00;
        unsigned char nLocal11 = (unsigned char)sub_000000014041E1D0((Object_14041E1D0*)pLocal7, pLocal9);
        if (!nLocal6 && !nLocal11)
        {
            sub_0000000141688380(pArg1);
            nLocal5 = 1;
        }
        break;
    }
    case 1:
    case 3:
    {
        bool nLocal12 = sub_00000001415A2C20((Object_1415A2C20*)pLocal2) >= GetGeneratedItemCount(pArg1) - 1;
            Object_141688980_7 tLocal14;
        void* pLocal13 = sub_000000014069E3F0(pArg1, &tLocal14);
            void* pLocal16;
        void* pLocal15 = ((Object_141688980_8*)sub_000000014041E4D0(&tLocal3, (Object_14041E4D0*)(&pLocal16)))->p00;
        unsigned char nLocal17 = (unsigned char)sub_000000014041E1D0((Object_14041E1D0*)pLocal13, pLocal15);
        if (!nLocal12 && !nLocal17)
        {
            sub_00000001416880B0((Object_1416880B0_1*)pArg1);
            nLocal5 = 1;
        }
    }
    }
    if (nLocal5 && sub_000000014168B400(&pArg1->n278))
    {
        void* pLocal18 = nArg2 != 1 && nArg2 != 3 ? ((Object_141688980*)sub_000000014168C240(&pArg1->n2D0))->p00 : ((Object_141688980_2*)sub_000000014168C0F0(&pArg1->n2D0))->p00;
        void* pLocal19 = &pArg1->n278;
        sub_000000014168BB60(pLocal19, pLocal18, sub_00000001415A2C20((Object_1415A2C20*)pLocal18));
    }
    return (unsigned char)nLocal5;
}
