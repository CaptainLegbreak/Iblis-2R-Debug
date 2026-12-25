// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C3560;
struct Object_1403C1FD0;
struct Object_1403C1FD0_1;
struct Object_1403C1FD0_2;
struct Object_1403C1FD0_3;
struct Object_1403C1FD0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1403C1FD0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1403C1FD0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1403C1FD0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};

bool sub_00000001403C0CA0(void*, void*, void*);   // 0x00000001403C0CA0
void* sub_00000001403C15F0(void*, void*);   // 0x00000001403C15F0
void* sub_00000001403C3100(void*);   // 0x00000001403C3100
void* sub_00000001403C3560(Object_1403C3560*);   // 0x00000001403C3560

// 0x00000001403C1FD0
void* sub_00000001403C1FD0(Object_1403C1FD0* pArg1, Object_1403C1FD0_2* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001403C15F0(pArg1, &nLocal1);
    Object_1403C1FD0_1* pLocal2 = (Object_1403C1FD0_1*)pArg1->p00;
    Object_1403C1FD0_3* pLocal3 = (Object_1403C1FD0_3*)pArg1;
    unsigned char nLocal4 = 1;
    while (pLocal2)
    {
        pLocal3 = (Object_1403C1FD0_3*)pLocal2;
        nLocal4 = (unsigned char)sub_00000001403C0CA0(&nLocal1, pArg3, sub_00000001403C3100(pLocal3));
        if (nLocal4)
        {
            pLocal2 = (Object_1403C1FD0_1*)pLocal2->p08;
        }
        else
        {
            pLocal2 = (Object_1403C1FD0_1*)pLocal2->p10;
        }
    }
    if (!nLocal4)
    {
        if (sub_00000001403C0CA0(&nLocal1, sub_00000001403C3100(pLocal3), pArg3))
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
            if (sub_00000001403C0CA0(&nLocal1, sub_00000001403C3100(pLocal5), pArg3))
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
