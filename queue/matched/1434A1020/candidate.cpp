// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145349D10;
struct Object_145349D10_1;
struct Object_14534A080;
struct Object_14534A0B0;
struct Object_1434A1020;
struct Object_1434A1020_1;
struct Object_1434A1020_2;
struct Object_1434A1020_3;
struct Object_1434A1020_4;
struct Object_1434A1020_5;
struct Object_1434A1020_6;
struct Object_1434A1020_7;
struct Object_1434A1020_8;
struct Object_1434A1020
{
    int n00;                            // 0x00
};
struct Object_1434A1020_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1434A1020_2
{
    char _unk0x00[0x8];
    unsigned char a08[4];
    unsigned char a0C[1];
};
struct Object_1434A1020_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    unsigned char _unk0x25;
    unsigned short _unk0x26;
};
struct Object_1434A1020_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1434A1020_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_1434A1020_6
{
    void* _unk0x00[100];
};
struct Object_1434A1020_7
{
    long long _unk0x00[200];
};
struct Object_1434A1020_8
{
    void* _unk0x00[100];
};

char sub_000000014349F110(int);   // 0x000000014349F110
void sub_00000001434A2480(void*, void*, void*, int, void*, void*, void*);   // 0x00000001434A2480
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30
int sub_0000000145349D10(Object_145349D10*, Object_145349D10_1*, int, Object_145349D10_1*, int*);   // 0x0000000145349D10
int sub_000000014534A080(Object_14534A080*, int);   // 0x000000014534A080
int sub_000000014534A0B0(Object_14534A0B0*, char*, int, char*, int*);   // 0x000000014534A0B0
void sub_000000014534A220(void*, void*, ...);   // 0x000000014534A220
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001434A1020
int sub_00000001434A1020(Object_1434A1020_5* pArg1, Object_1434A1020_1* pArg2, int nArg3, void* pArg4, Object_1434A1020* pArg5)
{
    int nLocal1 = sub_0000000145349D10((Object_145349D10*)pArg1, (Object_145349D10_1*)pArg2, nArg3, (Object_145349D10_1*)pArg4, (int*)pArg5);
    if (!pArg5 || sub_000000014349F110(pArg5->n00))
    {
        return 0;
    }
    Object_1434A1020_2* pLocal3 = (Object_1434A1020_2*)(&pArg2->n04);
    if (pLocal3->a08[0] != 82 || pLocal3->a08[1] != 101 || pLocal3->a08[2] != 115 || pLocal3->a08[3] != 66 || ((pLocal3->a0C[0] != 1 || pLocal3->a0C[1] < 1) && pLocal3->a0C[0] != 2 && pLocal3->a0C[0] != 3))
    {
        sub_000000014534A220(pArg1, (void*)"ures_swap(): data format %02x.%02x.%02x.%02x (format version %02x.%02x) is not a resource bundle\n", pLocal3->a08[0], pLocal3->a08[1], (unsigned char)pLocal3->a08[2], (unsigned char)pLocal3->a08[3], (unsigned char)pLocal3->a0C[0], pLocal3->a0C[1]);
        pArg5->n00 = 16;
        return 0;
    }
    Object_1434A1020_3 tLocal4;
    tLocal4.n24 = pLocal3->a0C[0];
    int nLocal5;
    if (nArg3 < 0)
    {
        nLocal5 = -1;
    }
    else
    {
        nLocal5 = (nArg3 - nLocal1) / 4;
        if (nLocal5 < 6)
        {
            sub_000000014534A220(pArg1, (void*)"ures_swap(): too few bytes (%d after header) for a resource bundle\n", nArg3 - nLocal1);
            pArg5->n00 = 8;
            return 0;
        }
    }
    Object_1434A1020_4* pLocal6 = (Object_1434A1020_4*)(&((char*)pArg2)[nLocal1]);
    int nLocal7 = ((int (*)(int))pArg1->p10)(pLocal6->n00);
    void* pLocal8 = &pLocal6->n04;
    int nLocal9 = sub_000000014534A080((Object_14534A080*)pArg1, ((int*)pLocal8)[0]) & 255;
    if (nLocal9 <= 4)
    {
        sub_000000014534A220(pArg1, (void*)"ures_swap(): too few indexes for a 1.1+ resource bundle\n");
        pArg5->n00 = 8;
        return 0;
    }
    int nLocal10 = nLocal9 + 1;
    int nLocal11 = sub_000000014534A080((Object_14534A080*)pArg1, ((int*)pLocal8)[1]);
    int nLocal12;
    if (nLocal9 > 6)
    {
        nLocal12 = sub_000000014534A080((Object_14534A080*)pArg1, ((int*)pLocal8)[6]);
    }
    else
    {
        nLocal12 = nLocal11;
    }
    int nLocal2 = sub_000000014534A080((Object_14534A080*)pArg1, ((int*)pLocal8)[3]);
    int nLocal13 = sub_000000014534A080((Object_14534A080*)pArg1, ((int*)pLocal8)[4]);
    if (nLocal5 >= 0 && nLocal5 < nLocal2)
    {
        sub_000000014534A220(pArg1, (void*)"ures_swap(): resource top %d exceeds bundle length %d\n", nLocal2, nLocal5);
        pArg5->n00 = 8;
        return 0;
    }
    if (nLocal11 > nLocal9 + 1)
    {
        tLocal4.n20 = nLocal11 << 2;
    }
    else
    {
        tLocal4.n20 = 0;
    }
    if (nArg3 >= 0)
    {
        void* pLocal14 = &((char*)pArg4)[nLocal1];
        int nLocal15 = nArg3 + 31 >> 5;
        nLocal15 = nLocal15 + 3 & 0xFFFFFFFC;
        Object_1434A1020_6 tLocal16;
        if (nLocal15 <= 800)
        {
            tLocal4.p18 = &tLocal16;
        }
        else
        {
            tLocal4.p18 = sub_000000014533DA20((void*)(long long)nLocal15);
            if (!tLocal4.p18)
            {
                sub_000000014534A220(pArg1, (void*)"ures_swap(): unable to allocate memory for tracking resources\n");
                pArg5->n00 = 7;
                return 0;
            }
        }
        memset(tLocal4.p18, 0, (long long)nLocal15);
        if (pArg2 != pArg4)
        {
            sub_000000014533D970(pLocal6, (void*)1);
            memcpy(pLocal14, pLocal6, (long long)(nLocal2 << 2));
        }
        sub_000000014534A0B0((Object_14534A0B0*)pArg1, (char*)((int*)pLocal6 + nLocal10), nLocal11 - nLocal10 << 2, (char*)((int*)pLocal14 + nLocal10), (int*)pArg5);
        if (sub_000000014349F110(pArg5->n00))
        {
            sub_000000014534A220(pArg1, (void*)"ures_swap().udata_swapInvStringBlock(keys[%d]) failed\n", nLocal11 - nLocal10 << 2);
            return 0;
        }
        if (nLocal11 < nLocal12)
        {
            ((void (*)(void*, void*, int, void*, void*))pArg1->p30)(pArg1, (int*)pLocal6 + nLocal11, nLocal12 - nLocal11 << 2, (int*)pLocal14 + nLocal11, pArg5);
            if (sub_000000014349F110(pArg5->n00))
            {
                sub_000000014534A220(pArg1, (void*)"ures_swap().swapArray16(16-bit units[%d]) failed\n", nLocal12 - nLocal11 << 1);
                return 0;
            }
        }
        tLocal4.p00 = pLocal14;
        Object_1434A1020_7 tLocal17;
        if (tLocal4.n24 > 1 || nLocal13 <= 200)
        {
            tLocal4.p08 = &tLocal17;
            Object_1434A1020_8 tLocal18;
            tLocal4.p10 = &tLocal18;
        }
        else
        {
            tLocal4.p08 = sub_000000014533DA20((void*)((long long)nLocal13 * 8 + (long long)(nLocal13 << 2)));
            if (!tLocal4.p08)
            {
                sub_000000014534A220(pArg1, (void*)"ures_swap(): unable to allocate memory for sorting tables (max length: %d)\n", nLocal13);
                pArg5->n00 = 7;
                if (tLocal4.p18 != &tLocal16)
                {
                    sub_000000014533DB30(tLocal4.p18);
                }
                return 0;
            }
            tLocal4.p10 = (void**)tLocal4.p08 + nLocal13;
        }
        sub_00000001434A2480(pArg1, pLocal6, pLocal14, nLocal7, 0, &tLocal4, pArg5);
        if (sub_000000014349F110(pArg5->n00))
        {
            sub_000000014534A220(pArg1, (void*)"ures_swapResource(root res=%08x) failed\n", nLocal7);
        }
        if (tLocal4.p08 != &tLocal17)
        {
            sub_000000014533DB30(tLocal4.p08);
        }
        if (tLocal4.p18 != &tLocal16)
        {
            sub_000000014533DB30(tLocal4.p18);
        }
        ((void (*)(void*, void*, int, void*, void*))pArg1->p38)(pArg1, pLocal6, nLocal10 << 2, pLocal14, pArg5);
    }
    return nLocal1 + nLocal2 * 4;
}
