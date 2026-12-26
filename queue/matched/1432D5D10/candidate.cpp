// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432D5D10;
struct Object_1432D5D10;
struct Object_1432D5D10;
struct Object_1432D5D10_3;
struct Object_1432D5D10;
struct Object_1432D5D10;
struct Object_1432D5D10;
struct Object_1432D5D10_7;
struct Object_1432D5D10;
struct Object_1432D5D10;
struct Object_1432D5D10_10;
struct Object_1432D5D10;
struct Object_1432D5D10_12;
struct Object_1432D5D10_13;
struct Object_1432D5D10;
struct Object_1432D5D10;
struct Object_1432D5D10
{
    void* _unk0x00[2];
};
struct Object_1432D5D10_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1432D5D10_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1432D5D10_10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1432D5D10_12
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1432D5D10_13
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

bool sub_00000001432D5C60(void*, void*, void*);   // 0x00000001432D5C60
void sub_00000001432D67C0(void*, void*, void*);   // 0x00000001432D67C0
void* sub_00000001432D6D70(void*, void*, void*);   // 0x00000001432D6D70
void sub_00000001432D7AA0(void*, void*, void*);   // 0x00000001432D7AA0
void sub_00000001432D8650(void*, void*);   // 0x00000001432D8650

struct Frame_1432D5D10_1
{
    Object_1432D5D10 tLocal8;
    Object_1432D5D10 tLocal10;
    Object_1432D5D10 tLocal11;
    Object_1432D5D10 tLocal12;
    Object_1432D5D10 tLocal13;
    Object_1432D5D10 tLocal15;
    Object_1432D5D10 tLocal16;
    Object_1432D5D10 tLocal19;
    Object_1432D5D10 tLocal20;
    Object_1432D5D10 tLocal21;
};

// 0x00000001432D5D10
void sub_00000001432D5D10(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Frame_1432D5D10_1 tFrame1;
    int nLocal1 = 32;
    while ((long long)((char*)pArg2 - (char*)pArg1) >> 3 > 32 && (long long)pArg3 > 0)
    {
        void* pLocal2 = pArg1;
        Object_1432D5D10_13* pLocal3 = (Object_1432D5D10_13*)((char*)pArg2 - 8);
        Object_1432D5D10_3* pLocal4 = (Object_1432D5D10_3*)pLocal2;
        Object_1432D5D10_12* pLocal5 = (Object_1432D5D10_12*)pLocal3;
        Object_1432D5D10_7* pLocal6 = (Object_1432D5D10_7*)pLocal2;
        void* pLocal7 = pLocal3;
        tFrame1.tLocal8 = *(Object_1432D5D10*)pArg4;
        void* pLocal9 = sub_00000001432D6D70(pArg1, pArg2, &tFrame1.tLocal8);
        sub_00000001432D8650(pLocal9, pLocal3);
        for (;;)
        {
            while ((tFrame1.tLocal10 = *(Object_1432D5D10*)pArg4, sub_00000001432D5C60(&tFrame1.tLocal10, pLocal4, pLocal3)))
            {
                pLocal4 = (Object_1432D5D10_3*)(&pLocal4->n08);
            }
            do
            {
                pLocal5 = (Object_1432D5D10_12*)((char*)pLocal5 - 8);
                tFrame1.tLocal11 = *(Object_1432D5D10*)pArg4;
            } while (sub_00000001432D5C60(&tFrame1.tLocal11, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if ((void*)pLocal4 >= pLocal5)
            {
                break;
            }
            sub_00000001432D8650(pLocal4, pLocal5);
            tFrame1.tLocal12 = *(Object_1432D5D10*)pArg4;
            if (!sub_00000001432D5C60(&tFrame1.tLocal12, pLocal4, pLocal3))
            {
                tFrame1.tLocal13 = *(Object_1432D5D10*)pArg4;
                if (!sub_00000001432D5C60(&tFrame1.tLocal13, pLocal3, pLocal4))
                {
                    void* pLocal14 = pLocal6;
                    sub_00000001432D8650(pLocal14, pLocal4);
                    pLocal6 = (Object_1432D5D10_7*)(&pLocal6->n08);
                }
            }
            tFrame1.tLocal15 = *(Object_1432D5D10*)pArg4;
            if (!sub_00000001432D5C60(&tFrame1.tLocal15, pLocal3, pLocal5))
            {
                tFrame1.tLocal16 = *(Object_1432D5D10*)pArg4;
                if (!sub_00000001432D5C60(&tFrame1.tLocal16, pLocal5, pLocal3))
                {
                    pLocal7 = (char*)pLocal7 - 8;
                    sub_00000001432D8650(pLocal5, pLocal7);
                }
            }
            pLocal4 = (Object_1432D5D10_3*)(&pLocal4->n08);
        }
        sub_00000001432D8650(pLocal4, pLocal3);
        pLocal5 = (Object_1432D5D10_12*)((char*)pLocal4 - 8);
        pLocal4 = (Object_1432D5D10_3*)(&pLocal4->n08);
        Object_1432D5D10_10* pLocal17 = (Object_1432D5D10_10*)pLocal2;
        for (; (void*)(&pLocal17->n08) < pLocal6; pLocal17 = (Object_1432D5D10_10*)(&pLocal17->n08), pLocal5 = (Object_1432D5D10_12*)((char*)pLocal5 - 8))
        {
            sub_00000001432D8650(pLocal17, pLocal5);
        }
        void* pLocal18 = (char*)pLocal3 - 8;
        for (; pLocal18 > pLocal7; pLocal18 = (char*)pLocal18 - 8, pLocal4 = (Object_1432D5D10_3*)(&pLocal4->n08))
        {
            sub_00000001432D8650(pLocal4, pLocal18);
        }
        pArg3 = (void*)((long long)pArg3 >> 1);
        tFrame1.tLocal19 = *(Object_1432D5D10*)pArg4;
        sub_00000001432D5D10(pLocal2, &pLocal5->n08, pArg3, &tFrame1.tLocal19);
        pArg1 = pLocal4;
        pArg2 = &pLocal3->n08;
    }
    if ((long long)((char*)pArg2 - (char*)pArg1) >> 3 > 32)
    {
        tFrame1.tLocal20 = *(Object_1432D5D10*)pArg4;
        sub_00000001432D7AA0(pArg1, pArg2, &tFrame1.tLocal20);
        return;
    }
    if (pArg2 > pArg1)
    {
        tFrame1.tLocal21 = *(Object_1432D5D10*)pArg4;
        sub_00000001432D67C0(pArg1, pArg2, &tFrame1.tLocal21);
    }
}
