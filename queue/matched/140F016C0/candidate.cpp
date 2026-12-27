// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140F0EFB0_1;
struct UNIT;
struct Object_140F016C0;
struct Object_140F016C0_1;
struct Object_140F016C0_2;
struct Object_140F016C0_3;
struct Object_140F016C0_4;
struct Object_140F016C0_5;
struct Object_140F016C0_6;
struct Object_140F016C0_7;
struct Object_140F016C0_8;
struct Object_140F016C0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140F016C0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_140F016C0_2
{
    void* p00;                          // 0x00
};
struct Object_140F016C0_3
{
    Object_140F016C0_2* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x43];
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
};
struct Object_140F016C0_4
{
    void* p00;                          // 0x00
};
struct Object_140F016C0_5
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_140F016C0_6
{
    void* p00;                          // 0x00
};
struct Object_140F016C0_7
{
    Object_140F016C0_6* p00;            // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140F016C0_8
{
    void* p00;                          // 0x00
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000140D77FF0(D2GameStrc*, void*, void*, void*, unsigned char);   // 0x0000000140D77FF0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140DECED0(void*);   // 0x0000000140DECED0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140DECF40(void*);   // 0x0000000140DECF40
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000140F01A80(void*, void*, void*, void*);   // 0x0000000140F01A80
bool sub_0000000140F0AF80(void*, void*, void*);   // 0x0000000140F0AF80
bool sub_0000000140F0B060(void*, void*, void*);   // 0x0000000140F0B060
void* sub_0000000140F0B5B0(void*, void*);   // 0x0000000140F0B5B0
void* sub_0000000140F0B7F0(void*, void*);   // 0x0000000140F0B7F0
void* sub_0000000140F0EC40(void*);   // 0x0000000140F0EC40
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140F0EFB0(Object_140F0EFB0_1*);   // 0x0000000140F0EFB0

// 0x0000000140F016C0
void sub_0000000140F016C0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140F016C0* pLocal1 = (Object_140F016C0*)pArg3;
    if (!pArg2)
    {
        return;
    }
    int nLocal2 = sub_0000000140CC37F0(pLocal1->p08, pArg2);
    if (nLocal2 > 0x400)
    {
        return;
    }
    int nLocal3 = UnitGetType((UNIT*)pArg2);
    switch (nLocal3)
    {
    case 0:
    {
        unsigned char nLocal4 = 0;
        void* pLocal5 = pLocal1->p00;
        Object_140F016C0_1* pLocal6 = (Object_140F016C0_1*)sub_0000000140F0EC40(pLocal5);
        void* pLocal7 = sub_0000000140F0EFB0((Object_140F0EFB0_1*)pLocal5);
        for (; pLocal6 != pLocal7; pLocal6 = (Object_140F016C0_1*)(&pLocal6->n50))
        {
            Object_140F016C0_3* pLocal8 = (Object_140F016C0_3*)pLocal6;
            unsigned char nLocal9 = pArg2 == pLocal1->p10 ? true : false;
            bool nLocal10 = pLocal8->p00->p00 && (pLocal8->p00->p00 == pLocal1->p08 || nLocal9);
            if (nLocal10)
            {
                continue;
            }
            if (pLocal8->n4C && (!pLocal8->p00->p00 || UnitGetType((UNIT*)pLocal8->p00->p00) == 1 || nLocal9))
            {
                    void* pLocal12;
                void* pLocal11 = ((Object_140F016C0_4*)sub_0000000140F0B7F0(&pLocal12, &pArg2))->p00;
                void* pLocal13 = pLocal11;
                void* pLocal14 = sub_0000000140DECF40(&pLocal8->n08);
                void* pLocal15 = sub_0000000140DECED0(&pLocal8->n08);
                if (sub_0000000140F0B060(pLocal15, pLocal14, pLocal13))
                {
                    pLocal8->p00->p00 = pArg2;
                }
                if (pLocal8->n4D && !pLocal8->p00->p00 && nLocal9)
                {
                    nLocal4 = 1;
                }
            }
        }
        if (nLocal4)
        {
            sub_0000000140D77FF0((D2GameStrc*)pArg1, pArg2, (void*)sub_0000000140F01A80, pLocal1, 0);
        }
        break;
    }
    case 1:
    {
        void* pLocal16 = pLocal1->p00;
        Object_140F016C0_5* pLocal17 = (Object_140F016C0_5*)sub_0000000140F0EC40(pLocal16);
        void* pLocal18 = sub_0000000140F0EFB0((Object_140F0EFB0_1*)pLocal16);
        for (; pLocal17 != pLocal18; pLocal17 = (Object_140F016C0_5*)(&pLocal17->n50))
        {
            Object_140F016C0_7* pLocal19 = (Object_140F016C0_7*)pLocal17;
            if (!pLocal19->p00->p00)
            {
                    void* pLocal21;
                void* pLocal20 = ((Object_140F016C0_8*)sub_0000000140F0B5B0(&pLocal21, &pArg2))->p00;
                void* pLocal22 = pLocal20;
                void* pLocal23 = sub_0000000140DECF40(&pLocal19->n08);
                void* pLocal24 = sub_0000000140DECED0(&pLocal19->n08);
                if (sub_0000000140F0AF80(pLocal24, pLocal23, pLocal22))
                {
                    pLocal19->p00->p00 = pArg2;
                }
            }
        }
    }
    }
}
