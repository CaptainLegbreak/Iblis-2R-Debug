// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14376E700;
struct Object_14376E7D0;
struct Object_142A278A0;
struct Object_142A278A0_1;
struct Object_142A278A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_142A278A0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void sub_0000000142A1F410(void*, void*, void*);   // 0x0000000142A1F410
void* sub_0000000142A20D00(void*, void*);   // 0x0000000142A20D00
bool sub_0000000142A23480(void*, void*, void*);   // 0x0000000142A23480
void sub_0000000142A26270(void*, void*);   // 0x0000000142A26270
void* sub_0000000142A28B90(void*);   // 0x0000000142A28B90
void* sub_000000014376E4A0(void*);   // 0x000000014376E4A0
void* sub_000000014376E700(Object_14376E700*, Object_14376E700*, Object_14376E700*);   // 0x000000014376E700
void* sub_000000014376E7D0(Object_14376E7D0*, Object_14376E7D0*, Object_14376E7D0*);   // 0x000000014376E7D0

// 0x0000000142A278A0
void* sub_0000000142A278A0(Object_142A278A0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000142A26270(pArg1, &nLocal1);
    void* pLocal2 = sub_0000000142A28B90(pArg3);
    Object_142A278A0_1* pLocal3 = (Object_142A278A0_1*)pArg1->p00;
    void* pLocal4 = pArg1;
    unsigned char nLocal5 = 1;
    while (pLocal3)
    {
        pLocal4 = pLocal3;
        nLocal5 = (unsigned char)sub_0000000142A23480(&nLocal1, pLocal2, sub_0000000142A28B90(pLocal4));
        if (nLocal5)
        {
            pLocal3 = (Object_142A278A0_1*)pLocal3->p08;
        }
        else
        {
            pLocal3 = (Object_142A278A0_1*)pLocal3->p10;
        }
    }
    if (!nLocal5)
    {
        if (sub_0000000142A23480(&nLocal1, sub_0000000142A28B90(pLocal4), pLocal2))
        {
            unsigned char nLocal6 = 1;
            void* pLocal7;
            sub_0000000142A1F410(pArg2, sub_0000000142A20D00(&pLocal7, sub_000000014376E7D0((Object_14376E7D0*)(&pArg1->p00), (Object_14376E7D0*)pLocal4, (Object_14376E7D0*)pArg3)), &nLocal6);
            return pArg2;
        }
        else
        {
            unsigned char nLocal8 = 0;
            void* pLocal9;
            sub_0000000142A1F410(pArg2, sub_0000000142A20D00(&pLocal9, pLocal4), &nLocal8);
            return pArg2;
        }
    }
    else
    {
        if (pLocal4 == pArg1->p08)
        {
            unsigned char nLocal10 = 1;
            void* pLocal11;
            sub_0000000142A1F410(pArg2, sub_0000000142A20D00(&pLocal11, sub_000000014376E700((Object_14376E700*)(&pArg1->p00), (Object_14376E700*)pLocal4, (Object_14376E700*)pArg3)), &nLocal10);
            return pArg2;
        }
        else
        {
            void* pLocal12 = sub_000000014376E4A0(pLocal4);
            if (sub_0000000142A23480(&nLocal1, sub_0000000142A28B90(pLocal12), pLocal2))
            {
                unsigned char nLocal13 = 1;
                void* pLocal14;
                sub_0000000142A1F410(pArg2, sub_0000000142A20D00(&pLocal14, sub_000000014376E700((Object_14376E700*)(&pArg1->p00), (Object_14376E700*)pLocal4, (Object_14376E700*)pArg3)), &nLocal13);
                return pArg2;
            }
            else
            {
                unsigned char nLocal15 = 0;
                void* pLocal16;
                sub_0000000142A1F410(pArg2, sub_0000000142A20D00(&pLocal16, pLocal12), &nLocal15);
                return pArg2;
            }
        }
    }
}
