// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct D2InventoryStrc;
struct Object_140A6CA10;
struct Object_140A6D450;
struct Object_140BE0A10;
struct UNIT;
struct Object_140BD2070;
struct Object_140BD2070_1;
struct Object_140BD2070_2;
struct Object_140BD2070_3;
struct Object_140BD2070_4;
struct Object_140BD2070_5;
struct Object_140BD2070
{
    void* _unk0x00[3];
};
struct Object_140BD2070_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140BD2070_2
{
    void* _unk0x00[2];
};
struct Object_140BD2070_4
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140BD2070_3
{
    Object_140BD2070_4 a00[1024];
};
struct Object_140BD2070_5
{
    unsigned short n00;                 // 0x00
};

int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int sub_0000000140A4B2F0(void*, void*, void*, int, int, int, void*);   // 0x0000000140A4B2F0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10
void* INVENTORYGetHandItem(Object_140A6D450*);   // 0x0000000140A6D450
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0
int sub_0000000140BD1AE0(void*, void*, void*, void*, int, int, int, void*);   // 0x0000000140BD1AE0
int PLRSAVE_CountInventoryItems(void*);   // 0x0000000140BD1BF0
void sub_0000000140BD1D10(void*, void*, void*, void*, int);   // 0x0000000140BD1D10
void* sub_0000000140BE0A10(Object_140BE0A10*, void*);   // 0x0000000140BE0A10

// 0x0000000140BD2070
int PLRSAVE_WriteItems(void* pArg1, void* pArg2, void* pArg3, Object_140BD2070_1* pArg4, int nArg5, int nArg6, int nArg7)
{
    Object_140BD2070 tLocal1;
    sub_0000000140385710(&tLocal1);
    sub_0000000140486560(&tLocal1, (void*)16384);
    unsigned int nLocal2 = 0;
    void* pLocal3 = pArg4;
    if ((long long)nArg5 < (long long)((char*)(&pArg4->n02) - (char*)pLocal3))
    {
        int nLocal4 = sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3));
        sub_00000001403871B0(&tLocal1);
        return nLocal4;
    }
    pArg4->n00 = 0x4D4A;
    pArg4 = (Object_140BD2070_1*)(&pArg4->n02);
    nLocal2 = (unsigned int)((unsigned long long)nLocal2 + 2);
    unsigned short nLocal5 = (unsigned short)PLRSAVE_CountInventoryItems(pArg3);
    if ((long long)nArg5 < (long long)((char*)(&pArg4->n02) - (char*)pLocal3))
    {
        int nLocal6 = sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3));
        sub_00000001403871B0(&tLocal1);
        return nLocal6;
    }
    Object_140BD2070_5* pLocal7 = (Object_140BD2070_5*)pArg4;
    pArg4->n00 = nLocal5;
    pArg4 = (Object_140BD2070_1*)(&pArg4->n02);
    nLocal2 = (unsigned int)((unsigned long long)nLocal2 + 2);
    if (!pArg3)
    {
        int nLocal8 = sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3));
        sub_00000001403871B0(&tLocal1);
        return nLocal8;
    }
    void* pLocal9 = sub_0000000140A6CA10((Object_140A6CA10*)pArg3);
    void* pLocal10 = sub_0000000140A6C8B0(pArg3, 4);
    void* pLocal11 = sub_0000000140A6C8B0(pArg3, 5);
    void* pLocal12 = INVENTORYGetHandItem((Object_140A6D450*)pArg3);
    Object_140BD2070_2 tLocal13;
    sub_0000000140BE0A10((Object_140BE0A10*)(&tLocal13), nArg6 && !nArg7 ? pArg1 : 0);
    int nLocal16;
    if (pLocal9)
    {
        if (pLocal10 == pLocal9)
        {
            void* pLocal14 = sub_000000014039A0F0(&tLocal1);
            void* pLocal15 = sub_0000000140486430(&tLocal1);
            nLocal16 = sub_0000000140A4B2F0(pLocal10, pLocal15, pLocal14, 1, 1, 0, &tLocal13);
            if (nLocal16 < 0)
            {
                int nLocal17 = -1;
                sub_00000001403871B0(&tLocal1);
                return nLocal17;
            }
            nLocal2 += nLocal16;
            if (pLocal11)
            {
                void* pLocal18 = sub_000000014039A0F0(&tLocal1);
                void* pLocal19 = sub_0000000140486430(&tLocal1);
                nLocal16 = sub_0000000140A4B2F0(pLocal11, pLocal19, pLocal18, 1, 1, 0, &tLocal13);
                if (nLocal16 < 0)
                {
                    int nLocal20 = -1;
                    sub_00000001403871B0(&tLocal1);
                    return nLocal20;
                }
                nLocal2 += nLocal16;
            }
        }
        else
        {
            void* pLocal21 = sub_000000014039A0F0(&tLocal1);
            void* pLocal22 = sub_0000000140486430(&tLocal1);
            nLocal16 = sub_0000000140A4B2F0(pLocal11, pLocal22, pLocal21, 1, 1, 0, &tLocal13);
            if (nLocal16 < 0)
            {
                int nLocal23 = -1;
                sub_00000001403871B0(&tLocal1);
                return nLocal23;
            }
            nLocal2 += nLocal16;
            if (pLocal10)
            {
                void* pLocal24 = sub_000000014039A0F0(&tLocal1);
                void* pLocal25 = sub_0000000140486430(&tLocal1);
                nLocal16 = sub_0000000140A4B2F0(pLocal10, pLocal25, pLocal24, 1, 1, 0, &tLocal13);
                if (nLocal16 < 0)
                {
                    int nLocal26 = -1;
                    sub_00000001403871B0(&tLocal1);
                    return nLocal26;
                }
                nLocal2 += nLocal16;
            }
        }
    }
    else
    {
        if (pLocal10)
        {
            void* pLocal27 = sub_000000014039A0F0(&tLocal1);
            void* pLocal28 = sub_0000000140486430(&tLocal1);
            nLocal16 = sub_0000000140A4B2F0(pLocal10, pLocal28, pLocal27, 1, 1, 0, &tLocal13);
            if (nLocal16 < 0)
            {
                int nLocal29 = -1;
                sub_00000001403871B0(&tLocal1);
                return nLocal29;
            }
            nLocal2 += nLocal16;
        }
        if (pLocal11)
        {
            void* pLocal30 = sub_000000014039A0F0(&tLocal1);
            void* pLocal31 = sub_0000000140486430(&tLocal1);
            nLocal16 = sub_0000000140A4B2F0(pLocal11, pLocal31, pLocal30, 1, 1, 0, &tLocal13);
            if (nLocal16 < 0)
            {
                int nLocal32 = -1;
                sub_00000001403871B0(&tLocal1);
                return nLocal32;
            }
            nLocal2 += nLocal16;
        }
    }
    if (pLocal12 && UnitGetType((UNIT*)pLocal12) == 4)
    {
        void* pLocal33 = sub_000000014039A0F0(&tLocal1);
        void* pLocal34 = sub_0000000140486430(&tLocal1);
        nLocal16 = sub_0000000140A4B2F0(pLocal12, pLocal34, pLocal33, 1, 1, 0, &tLocal13);
        if (nLocal16 < 0)
        {
            int nLocal35 = -1;
            sub_00000001403871B0(&tLocal1);
            return nLocal35;
        }
        nLocal2 += nLocal16;
    }
    void* pLocal36 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg3);
    Object_140BD2070_3 tLocal37 = {};
    if (!nArg7)
    {
        int nLocal38 = nArg5 - nLocal2;
        if (nLocal38 < 0)
        {
            nLocal38 = 0;
        }
        sub_0000000140BD1D10(pArg1, &tLocal37, pArg2, pArg3, nLocal38);
    }
    int nLocal39 = 0;
    while (pLocal36)
    {
        void* pLocal40 = sub_0000000140A72430((UNIT*)pLocal36);
        unsigned char nLocal41 = sub_0000000140A3F330((UNIT*)pLocal40);
        int nLocal42 = sub_0000000140A725A0((UNIT*)pLocal36);
        if (nLocal42 == 3 && (nLocal41 == 4 || nLocal41 == 5))
        {
        }
        else
        {
            if (tLocal37.a00[nLocal39].n00 && !nArg7)
            {
                if (nLocal5 > 0)
                {
                    --nLocal5;
                }
            }
            else
            {
                nLocal16 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal40, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3)), nArg6, nArg7, &tLocal13);
                if (nLocal16 < 0)
                {
                    int nLocal43 = -1;
                    sub_00000001403871B0(&tLocal1);
                    return nLocal43;
                }
                pArg4 = (Object_140BD2070_1*)(&((char*)pArg4)[nLocal16]);
                if (!nLocal16 && nLocal5 > 0)
                {
                    --nLocal5;
                }
            }
        }
        ++nLocal39;
        pLocal36 = sub_0000000140A72320((UNIT*)pLocal36);
    }
    if (pLocal9)
    {
        if (pLocal10 == pLocal9)
        {
            nLocal16 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal10, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3)), nArg6, nArg7, &tLocal13);
            if (nLocal16 < 0)
            {
                int nLocal44 = -1;
                sub_00000001403871B0(&tLocal1);
                return nLocal44;
            }
            pArg4 = (Object_140BD2070_1*)(&((char*)pArg4)[nLocal16]);
            if (!nLocal16 && nLocal5 > 0)
            {
                --nLocal5;
            }
            if (pLocal11)
            {
                nLocal16 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal11, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3)), nArg6, nArg7, &tLocal13);
                if (nLocal16 < 0)
                {
                    int nLocal45 = -1;
                    sub_00000001403871B0(&tLocal1);
                    return nLocal45;
                }
                pArg4 = (Object_140BD2070_1*)(&((char*)pArg4)[nLocal16]);
                if (!nLocal16 && nLocal5 > 0)
                {
                    --nLocal5;
                }
            }
        }
        else
        {
            nLocal16 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal11, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3)), nArg6, nArg7, &tLocal13);
            if (nLocal16 < 0)
            {
                int nLocal46 = -1;
                sub_00000001403871B0(&tLocal1);
                return nLocal46;
            }
            pArg4 = (Object_140BD2070_1*)(&((char*)pArg4)[nLocal16]);
            if (!nLocal16 && nLocal5 > 0)
            {
                --nLocal5;
            }
            if (pLocal10)
            {
                nLocal16 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal10, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3)), nArg6, nArg7, &tLocal13);
                if (nLocal16 < 0)
                {
                    int nLocal47 = -1;
                    sub_00000001403871B0(&tLocal1);
                    return nLocal47;
                }
                pArg4 = (Object_140BD2070_1*)(&((char*)pArg4)[nLocal16]);
                if (!nLocal16 && nLocal5 > 0)
                {
                    --nLocal5;
                }
            }
        }
    }
    else
    {
        if (pLocal10)
        {
            nLocal16 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal10, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3)), nArg6, nArg7, &tLocal13);
            if (nLocal16 < 0)
            {
                int nLocal48 = -1;
                sub_00000001403871B0(&tLocal1);
                return nLocal48;
            }
            pArg4 = (Object_140BD2070_1*)(&((char*)pArg4)[nLocal16]);
            if (!nLocal16 && nLocal5 > 0)
            {
                --nLocal5;
            }
        }
        if (pLocal11)
        {
            nLocal16 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal11, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3)), nArg6, nArg7, &tLocal13);
            if (nLocal16 < 0)
            {
                int nLocal49 = -1;
                sub_00000001403871B0(&tLocal1);
                return nLocal49;
            }
            pArg4 = (Object_140BD2070_1*)(&((char*)pArg4)[nLocal16]);
            if (!nLocal16 && nLocal5 > 0)
            {
                --nLocal5;
            }
        }
    }
    if (pLocal12 && UnitGetType((UNIT*)pLocal12) == 4)
    {
        nLocal16 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal12, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3)), nArg6, nArg7, &tLocal13);
        if (nLocal16 < 0)
        {
            int nLocal50 = -1;
            sub_00000001403871B0(&tLocal1);
            return nLocal50;
        }
        pArg4 = (Object_140BD2070_1*)(&((char*)pArg4)[nLocal16]);
        if (!nLocal16 && nLocal5 > 0)
        {
            --nLocal5;
        }
    }
    pLocal7->n00 = nLocal5;
    int nLocal51 = sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3));
    sub_00000001403871B0(&tLocal1);
    return nLocal51;
}
