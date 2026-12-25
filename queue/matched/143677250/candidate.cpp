// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct HashTable_140AFC570;
struct Object_143673880_1;
struct Object_143673880_3;
struct Object_143673880_Arg1;
struct Object_143677250;
struct Object_143677250_1;
struct Object_143677250_2;
struct Object_143677250_3;
struct Object_143677250_4;
struct Object_143677250_5;
struct Object_1436A8500;
struct Object_1436A9260;
struct Object_1436A92A0_1;
struct Object_1436ABB90_Arg1;
struct Object_143673880_Arg1
{
    char _unk0x00[0x10];
};
struct Object_1436ABB90_Arg1
{
    char _unk0x00[0x10];
};
struct Object_143677250_5
{
    char _unk0x00[0x30];
    Object_143673880_1* p30;                // 0x30
};
struct Object_143677250_4
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
};
struct Object_143677250_3
{
    char _unk0x00[0x3E8];
    Object_143677250_4* p3E8;               // 0x3E8
    char _unk0x3F0[0x3F4];
    int n7E4;                               // 0x7E4
};
struct Object_143677250_2
{
    char _unk0x00[0x18];
    Object_143673880_1* p18;                // 0x18
};
struct Object_143677250_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143677250
{
    char _unk0x00[0x10];
};
struct Object_1436A9260
{
    void* _unk0x00[3];
};
struct Object_1436A8500
{
    void* _unk0x00[2];
};
struct Object_143673880_3
{
    char _unk0x00[0x8];
    Object_143673880_1* p08;                // 0x08
    char _unk0x10[0xC];
    int n1C;                                // 0x1C
    char _unk0x20[0x90];
    void* pB0;                              // 0xB0
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xA7];
    unsigned char n160;                     // 0x160
};
struct Object_143673880_1
{
    char _unk0x00[0x8];
    Object_143673880_1* p08;                // 0x08
    char _unk0x10[0x8];
    Object_143677250_3* p18;                // 0x18
};

int sub_0000000143671A50(void*, void*);   // 0x0000000143671A50
void sub_00000001436724A0(void*, void*, int);   // 0x00000001436724A0
int sub_0000000143673240(void*, void*);   // 0x0000000143673240
// iblis: differs the result is used here
int sub_0000000143673880(Object_143673880_Arg1, Object_143673880_3*, Object_143673880_1*);   // 0x0000000143673880
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000143673DE0(HashTable_140AFC570*, long long);   // 0x0000000143673DE0
int sub_00000001436756E0(void*, void*, void*);   // 0x00000001436756E0
void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500
void sub_00000001436A9260(void*, Object_1436A9260*);   // 0x00000001436A9260
void* sub_00000001436A92A0(Object_1436A92A0_1*);   // 0x00000001436A92A0
void* sub_00000001436ABB90(Object_1436ABB90_Arg1, void*, void*);   // 0x00000001436ABB90

// 0x0000000143677250
int sub_0000000143677250(Object_143673880_3* pArg1, unsigned char nArg2, void* pArg3, int nArg4, int* pArg5)
{
    int nLocal1 = 0;
    Object_143673880_1* pLocal2 = nullptr;
    Object_143677250 tLocal3;
    Object_1436A8500 tLocal4;
    tLocal3 = *(Object_143677250*)sub_00000001436A8500(&tLocal4);
    if (nArg2)
    {
        nLocal1 = sub_0000000143671A50(pArg1, pArg5);
        if (nLocal1 != 1)
        {
            pLocal2 = pArg1->p08;
            while (pLocal2 && nLocal1 == 0)
            {
                nLocal1 = sub_0000000143673240(pArg1, pLocal2);
                pLocal2 = pLocal2->p08;
            }
        }
        return nLocal1;
    }
    if (pArg3 != (void*)-1)
    {
        Object_143677250_1* pLocal5 = (Object_143677250_1*)sub_0000000143673DE0((HashTable_140AFC570*)(&pArg1->nB8), (long long)pArg3);
        if (!pLocal5)
        {
        }
        else
        {
            Object_1436A9260 tLocal6;
            sub_00000001436A9260(&pLocal5->n00, &tLocal6);
            for (Object_143677250_2* pLocal7 = (Object_143677250_2*)sub_00000001436A92A0((Object_1436A92A0_1*)(&tLocal6)); pLocal7; pLocal7 = (Object_143677250_2*)sub_00000001436A92A0((Object_1436A92A0_1*)(&tLocal6)))
            {
                pLocal2 = pLocal7->p18;
                do
                {
                } while (0);
                do
                {
                } while (0);
                if (pLocal2->p18 && !(pLocal2->p18->p3E8->n84 & 8))
                    pLocal2->p18->n7E4 = nArg4;
                sub_00000001436724A0(pLocal2, nullptr, 8);
            }
            pLocal2 = nullptr;
            Object_1436A8500 tLocal8;
            tLocal3 = *(Object_143677250*)sub_00000001436A8500(&tLocal8);
        }
    }
    else
        memset(&pArg1->n160, 0, 16);
    Object_143677250_5* pLocal9;
    do
    {
        if (pLocal2)
        {
            do
            {
            } while (0);
            nLocal1 = sub_00000001436756E0(pArg1, &tLocal3, pLocal2);
            do
            {
            } while (0);
            if (nLocal1 <= 0)
            {
                nLocal1 = sub_0000000143673240(pArg1, pLocal2);
                if (nLocal1 != 0)
                    return nLocal1;
            }
        }
        pArg1->pB0 = sub_00000001436ABB90(*(Object_1436ABB90_Arg1*)(&tLocal3), pArg1->pB0, &pLocal9);
        if (pLocal9)
        {
            pLocal2 = pLocal9->p30;
            sub_0000000143673880(*(Object_143673880_Arg1*)(&tLocal3), pArg1, pLocal9->p30);
        }
    } while (pLocal9);
    *pArg5 = pArg1->n1C;
    return nLocal1;
}
