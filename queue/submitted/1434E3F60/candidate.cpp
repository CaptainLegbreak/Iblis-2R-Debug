// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C3560;
struct Object_1434E3F60;
struct Object_1434E3F60_1;
struct Object_1434E3F60_2;
struct Object_1434E3F60_3;
struct Object_1434E3F60_4;
struct Object_1434E3F60_5;
struct Object_1434E3F60
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1434E3F60_1
{
    void* p00;                          // 0x00
};
struct Object_1434E3F60_2
{
    void* p00;                          // 0x00
};
struct Object_1434E3F60_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1434E3F60_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1434E3F60_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};

void* sub_00000001403C3560(Object_1403C3560*);   // 0x00000001403C3560
bool sub_00000001434DEAF0(void*, void*, void*);   // 0x00000001434DEAF0
void* sub_00000001434E1D40(void*, void*);   // 0x00000001434E1D40
void* sub_00000001434E6E00(void*);   // 0x00000001434E6E00

// 0x00000001434E3F60
void* sub_00000001434E3F60(Object_1434E3F60* pArg1, Object_1434E3F60_4* pArg2, Object_1434E3F60_1* pArg3)
{
    unsigned char nLocal1;
    sub_00000001434E1D40(pArg1, &nLocal1);
    Object_1434E3F60_3* pLocal2 = (Object_1434E3F60_3*)pArg1->p00;
    Object_1434E3F60_5* pLocal3 = (Object_1434E3F60_5*)pArg1;
    unsigned char nLocal4 = 1;
    while (pLocal2)
    {
        pLocal3 = (Object_1434E3F60_5*)pLocal2;
        nLocal4 = (unsigned char)sub_00000001434DEAF0(&nLocal1, pArg3->p00, ((Object_1434E3F60_2*)sub_00000001434E6E00(pLocal3))->p00);
        if (nLocal4)
        {
            pLocal2 = (Object_1434E3F60_3*)pLocal2->p08;
        }
        else
        {
            pLocal2 = (Object_1434E3F60_3*)pLocal2->p10;
        }
    }
    if (!nLocal4)
    {
        if (sub_00000001434DEAF0(&nLocal1, ((Object_1434E3F60_2*)sub_00000001434E6E00(pLocal3))->p00, pArg3->p00))
        {
            pArg2->p00 = pLocal3;
            pArg2->p08 = &pLocal3->n10;
            return pArg2;
        }
        else
        {
            pArg2->p00 = pLocal3;
            pArg2->p08 = 0;
            return pArg2;
        }
    }
    else
    {
        if (pLocal3 == pArg1->p08)
        {
            pArg2->p00 = pLocal3;
            pArg2->p08 = &pLocal3->n08;
            return pArg2;
        }
        else
        {
            void* pLocal5 = sub_00000001403C3560((Object_1403C3560*)pLocal3);
            if (sub_00000001434DEAF0(&nLocal1, ((Object_1434E3F60_2*)sub_00000001434E6E00(pLocal5))->p00, pArg3->p00))
            {
                pArg2->p00 = pLocal3;
                pArg2->p08 = &pLocal3->n08;
                return pArg2;
            }
            else
            {
                pArg2->p00 = pLocal5;
                pArg2->p08 = 0;
                return pArg2;
            }
        }
    }
}
