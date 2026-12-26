// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435BD6D0;
struct Object_1435BD6D0;
struct Object_1435BD6D0;
struct Object_1435BD6D0_3;
struct Object_1435BD6D0;
struct Object_1435BD6D0;
struct Object_1435BD6D0;
struct Object_1435BD6D0_7;
struct Object_1435BD6D0;
struct Object_1435BD6D0;
struct Object_1435BD6D0_10;
struct Object_1435BD6D0;
struct Object_1435BD6D0_12;
struct Object_1435BD6D0_13;
struct Object_1435BD6D0;
struct Object_1435BD6D0;
struct Object_1435BD6D0
{
    void* _unk0x00[2];
};
struct Object_1435BD6D0_3
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1435BD6D0_7
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1435BD6D0_10
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1435BD6D0_12
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1435BD6D0_13
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void sub_0000000140867AD0(void*, void*);   // 0x0000000140867AD0
unsigned char sub_00000001435BD4F0(void*, void*, void*);   // 0x00000001435BD4F0
void sub_00000001435BF5A0(void*, void*, void*);   // 0x00000001435BF5A0
void* sub_00000001435C01C0(void*, void*, void*);   // 0x00000001435C01C0
// iblis: differs the result is used here
void sub_00000001435C1740(void*, void*, void*);   // 0x00000001435C1740

struct Frame_1435BD6D0_1
{
    Object_1435BD6D0 tLocal8;
    Object_1435BD6D0 tLocal10;
    Object_1435BD6D0 tLocal11;
    Object_1435BD6D0 tLocal12;
    Object_1435BD6D0 tLocal13;
    Object_1435BD6D0 tLocal15;
    Object_1435BD6D0 tLocal16;
    Object_1435BD6D0 tLocal19;
    Object_1435BD6D0 tLocal20;
    Object_1435BD6D0 tLocal21;
};

// 0x00000001435BD6D0
void sub_00000001435BD6D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Frame_1435BD6D0_1 tFrame1;
    int nLocal1 = 32;
    while ((long long)((char*)pArg2 - (char*)pArg1) >> 2 > 32 && (long long)pArg3 > 0)
    {
        void* pLocal2 = pArg1;
        Object_1435BD6D0_13* pLocal3 = (Object_1435BD6D0_13*)((char*)pArg2 - 4);
        Object_1435BD6D0_3* pLocal4 = (Object_1435BD6D0_3*)pLocal2;
        Object_1435BD6D0_12* pLocal5 = (Object_1435BD6D0_12*)pLocal3;
        Object_1435BD6D0_7* pLocal6 = (Object_1435BD6D0_7*)pLocal2;
        void* pLocal7 = pLocal3;
        tFrame1.tLocal8 = *(Object_1435BD6D0*)pArg4;
        void* pLocal9 = sub_00000001435C01C0(pArg1, pArg2, &tFrame1.tLocal8);
        sub_0000000140867AD0(pLocal9, pLocal3);
        for (;;)
        {
            while ((tFrame1.tLocal10 = *(Object_1435BD6D0*)pArg4, sub_00000001435BD4F0(&tFrame1.tLocal10, pLocal4, pLocal3)))
            {
                pLocal4 = (Object_1435BD6D0_3*)(&pLocal4->n04);
            }
            do
            {
                pLocal5 = (Object_1435BD6D0_12*)((char*)pLocal5 - 4);
                tFrame1.tLocal11 = *(Object_1435BD6D0*)pArg4;
            } while (sub_00000001435BD4F0(&tFrame1.tLocal11, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if ((void*)pLocal4 >= pLocal5)
            {
                break;
            }
            sub_0000000140867AD0(pLocal4, pLocal5);
            tFrame1.tLocal12 = *(Object_1435BD6D0*)pArg4;
            if (!sub_00000001435BD4F0(&tFrame1.tLocal12, pLocal4, pLocal3))
            {
                tFrame1.tLocal13 = *(Object_1435BD6D0*)pArg4;
                if (!sub_00000001435BD4F0(&tFrame1.tLocal13, pLocal3, pLocal4))
                {
                    void* pLocal14 = pLocal6;
                    sub_0000000140867AD0(pLocal14, pLocal4);
                    pLocal6 = (Object_1435BD6D0_7*)(&pLocal6->n04);
                }
            }
            tFrame1.tLocal15 = *(Object_1435BD6D0*)pArg4;
            if (!sub_00000001435BD4F0(&tFrame1.tLocal15, pLocal3, pLocal5))
            {
                tFrame1.tLocal16 = *(Object_1435BD6D0*)pArg4;
                if (!sub_00000001435BD4F0(&tFrame1.tLocal16, pLocal5, pLocal3))
                {
                    pLocal7 = (char*)pLocal7 - 4;
                    sub_0000000140867AD0(pLocal5, pLocal7);
                }
            }
            pLocal4 = (Object_1435BD6D0_3*)(&pLocal4->n04);
        }
        sub_0000000140867AD0(pLocal4, pLocal3);
        pLocal5 = (Object_1435BD6D0_12*)((char*)pLocal4 - 4);
        pLocal4 = (Object_1435BD6D0_3*)(&pLocal4->n04);
        Object_1435BD6D0_10* pLocal17 = (Object_1435BD6D0_10*)pLocal2;
        for (; (void*)(&pLocal17->n04) < pLocal6; pLocal17 = (Object_1435BD6D0_10*)(&pLocal17->n04), pLocal5 = (Object_1435BD6D0_12*)((char*)pLocal5 - 4))
        {
            sub_0000000140867AD0(pLocal17, pLocal5);
        }
        void* pLocal18 = (char*)pLocal3 - 4;
        for (; pLocal18 > pLocal7; pLocal18 = (char*)pLocal18 - 4, pLocal4 = (Object_1435BD6D0_3*)(&pLocal4->n04))
        {
            sub_0000000140867AD0(pLocal4, pLocal18);
        }
        pArg3 = (void*)((long long)pArg3 >> 1);
        tFrame1.tLocal19 = *(Object_1435BD6D0*)pArg4;
        sub_00000001435BD6D0(pLocal2, &pLocal5->n04, pArg3, &tFrame1.tLocal19);
        pArg1 = pLocal4;
        pArg2 = &pLocal3->n04;
    }
    if ((long long)((char*)pArg2 - (char*)pArg1) >> 2 > 32)
    {
        tFrame1.tLocal20 = *(Object_1435BD6D0*)pArg4;
        sub_00000001435C1740(pArg1, pArg2, &tFrame1.tLocal20);
        return;
    }
    if (pArg2 > pArg1)
    {
        tFrame1.tLocal21 = *(Object_1435BD6D0*)pArg4;
        sub_00000001435BF5A0(pArg1, pArg2, &tFrame1.tLocal21);
    }
}
