// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441DD9D0;
struct Object_1441CA330;
struct Object_1441CA330_1;
struct Object_1441CA330_2;
struct Object_1441CA330_3;
struct Object_1441CA330
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x38];
    void* p68;                          // 0x68
    char _unk0x70[0x168];
    int n1D8;                           // 0x1D8
    char _unk0x1DC[0xE2C];
    int n1008;                          // 0x1008
    char _unk0x100C[0x4];
    int n1010;                          // 0x1010
    char _unk0x1014[0x4];
    unsigned char n1018;                // 0x1018
    char _unk0x1019[0x77];
    int n1090;                          // 0x1090
    char _unk0x1094[0x14];
    void* p10A8;                        // 0x10A8
    char _unk0x10B0[0xA18];
    void* p1AC8;                        // 0x1AC8
};
struct Object_1441CA330_1
{
    char _unk0x00[0x8];
    Object_1441CA330* p08;              // 0x08
};
struct Object_1441CA330_2
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_1441CA330_3
{
    long long _unk0x00[326];
};

int sub_00000001441DD9D0(Object_1441DD9D0*, void*, int, int, int);   // 0x00000001441DD9D0

// 0x00000001441CA330
int sub_00000001441CA330(Object_1441CA330_1* pArg1, Object_1441CA330_2* pArg2, void* pArg3)
{
    if (pArg1->p08->n1010)
    {
        void* pLocal1 = pArg2->p18;
        void* pLocal2 = &((char*)pLocal1)[pArg2->n00];
        void* pLocal3 = pArg1->p08->p1AC8;
        *(Object_1441CA330_3*)(&pArg1->p08->n1090) = *(Object_1441CA330_3*)pArg2;
        if (pLocal1 <= pLocal3 && pLocal3 < pLocal2)
        {
            unsigned int nLocal4 = (unsigned int)(long long)((char*)pLocal3 - (char*)pLocal1);
            pArg1->p08->n1010 = 0;
            if (nLocal4 > 0)
            {
                unsigned int nLocal5 = 0;
                long long aLocal6[8];
                for (; nLocal5 < pArg2->n08; ++nLocal5)
                {
                    aLocal6[nLocal5] = (long long)((int*)(void*)((long long*)pArg3)[nLocal5] + nLocal4);
                }
                pArg1->p08->n1090 -= nLocal4;
                pArg1->p08->p10A8 = (char*)pArg1->p08->p10A8 + nLocal4;
                return ((int (*)(void*, void*, void*, void*))pArg1->p08->p28)(pArg1, &pArg1->p08->n1090, aLocal6, pArg1->p08->p68);
            }
            else
            {
                return ((int (*)(void*, void*, void*, void*))pArg1->p08->p28)(pArg1, pArg2, pArg3, pArg1->p08->p68);
            }
        }
        else
        {
            return 0;
        }
    }
    else
    {
        if (!pArg1->p08->n1D8)
        {
            pArg1->p08->n1008 = 0;
        }
        if (pArg1->p08->n1008 && !sub_00000001441DD9D0((Object_1441DD9D0*)(&pArg1->p08->n1018), pArg3, pArg2->n08, pArg2->n00, (unsigned int)(pArg2->n10 + 7) / 8))
        {
            return 1;
        }
        return ((int (*)(void*, void*, void*, void*))pArg1->p08->p28)(pArg1, pArg2, pArg3, pArg1->p08->p68);
    }
}
