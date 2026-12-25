// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145349D10;
struct Object_145349D10_1;
struct Object_14534A080;
struct Object_1434C7470;
struct Object_1434C7470_1;
struct Object_1434C7470_2;
struct Object_1434C7470_3;
struct Object_1434C7470
{
    int n00;                            // 0x00
};
struct Object_1434C7470_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1434C7470_2
{
    char _unk0x00[0x8];
    unsigned char a08[4];
    unsigned char a0C[1];
};
struct Object_1434C7470_3
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};

bool sub_00000001434C7BE0(int);   // 0x00000001434C7BE0
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
int sub_0000000145349D10(Object_145349D10*, Object_145349D10_1*, int, Object_145349D10_1*, int*);   // 0x0000000145349D10
int sub_000000014534A080(Object_14534A080*, int);   // 0x000000014534A080
void sub_000000014534A220(void*, void*, ...);   // 0x000000014534A220

// 0x00000001434C7470
int sub_00000001434C7470(Object_1434C7470_3* pArg1, Object_1434C7470_1* pArg2, int nArg3, void* pArg4, Object_1434C7470* pArg5)
{
    int nLocal1 = sub_0000000145349D10((Object_145349D10*)pArg1, (Object_145349D10_1*)pArg2, nArg3, (Object_145349D10_1*)pArg4, (int*)pArg5);
    if (!pArg5 || (char)sub_00000001434C7BE0(pArg5->n00))
    {
        return 0;
    }
    Object_1434C7470_2* pLocal3 = (Object_1434C7470_2*)(&pArg2->n04);
    if (pLocal3->a08[0] != 68 || pLocal3->a08[1] != 105 || pLocal3->a08[2] != 99 || pLocal3->a08[3] != 116 || pLocal3->a0C[0] != 1)
    {
        sub_000000014534A220(pArg1, (void*)"udict_swap(): data format %02x.%02x.%02x.%02x (format version %02x) is not recognized as dictionary data\n", (unsigned char)pLocal3->a08[0], (unsigned char)pLocal3->a08[1], (unsigned char)pLocal3->a08[2], (unsigned char)pLocal3->a08[3], pLocal3->a0C[0]);
        pArg5->n00 = 16;
        return 0;
    }
    void* pLocal4 = &((char*)pArg2)[nLocal1];
    void* pLocal5 = &((char*)pArg4)[nLocal1];
    void* pLocal6 = pLocal4;
    if (nArg3 >= 0)
    {
        nArg3 -= nLocal1;
        if (nArg3 < 32)
        {
            sub_000000014534A220(pArg1, (void*)"udict_swap(): too few bytes (%d after header) for dictionary data\n", nArg3);
            pArg5->n00 = 8;
            return 0;
        }
    }
    int nLocal7 = 0;
    int aLocal8[8];
    for (; nLocal7 < 8; ++nLocal7)
    {
        aLocal8[nLocal7] = sub_000000014534A080((Object_14534A080*)pArg1, ((int*)pLocal6)[nLocal7]);
    }
    int nLocal2 = aLocal8[3];
    if (nArg3 >= 0)
    {
        if (nArg3 < nLocal2)
        {
            sub_000000014534A220(pArg1, (void*)"udict_swap(): too few bytes (%d after header) for all of dictionary data\n", nArg3);
            pArg5->n00 = 8;
            return 0;
        }
        if (pLocal4 != pLocal5)
        {
            sub_000000014533D970(pLocal4, (void*)1);
            memcpy(pLocal5, pLocal4, (long long)nLocal2);
        }
        int nLocal9 = 0;
        ((void (*)(void*, void*, int, void*, void*))pArg1->p38)(pArg1, pLocal4, 32, pLocal5, pArg5);
        nLocal9 = 32;
        int nLocal10 = aLocal8[4] & 7;
        int nLocal11 = aLocal8[1];
        if (nLocal10 == 1)
        {
            ((void (*)(void*, void*, int, void*, void*))pArg1->p30)(pArg1, &((char*)pLocal4)[nLocal9], nLocal11 - nLocal9, &((char*)pLocal5)[nLocal9], pArg5);
        }
        else
        {
            if (!nLocal10)
            {
            }
            else
            {
                sub_000000014534A220(pArg1, (void*)"udict_swap(): unknown trie type!\n");
                pArg5->n00 = 16;
                return 0;
            }
        }
        nLocal9 = nLocal11;
        nLocal11 = aLocal8[2];
        nLocal9 = nLocal11;
        nLocal11 = aLocal8[3];
        nLocal9 = nLocal11;
    }
    return nLocal1 + nLocal2;
}
