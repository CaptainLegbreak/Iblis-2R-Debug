// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B8810_1;
struct Object_1443B90E0;
struct Object_1443C5B30;
struct Object_1443C5B30_1;
struct Object_1443C5B30_2;
struct Object_1443C5B30
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1443C5B30_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* _unk0x18[1];
};
struct Object_1443C5B30_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void* sub_00000001443B8810(Object_1443B8810_1*, int, int, Object_1443B90E0*);   // 0x00000001443B8810
void sub_00000001443C55A0(void*, int, void*, int, int, int, void*, int, int, int, void*, int, int);   // 0x00000001443C55A0

// 0x00000001443C5B30
void sub_00000001443C5B30(void* pArg1, int nArg2, void* pArg3, int nArg4, Object_1443C5B30* pArg5, Object_1443C5B30_2* pArg6, int nArg7, int nArg8, int nArg9, void* pArg10, int nArg11, int nArg12, int nArg13)
{
    int nLocal1 = nArg11 == 1;
    int nLocal2;
    if (nLocal1)
    {
        nLocal2 = pArg5->n00;
    }
    else
    {
        nLocal2 = pArg5->n00 << 1;
    }
    Object_1443C5B30_1 tLocal3;
    tLocal3.n00 = *(unsigned short*)((char*)&nLocal2 + 0);
    int nLocal4;
    if (nLocal1)
    {
        nLocal4 = pArg5->n02;
    }
    else
    {
        nLocal4 = pArg5->n02 << 1;
    }
    tLocal3.n02 = *(unsigned short*)((char*)&nLocal4 + 0);
    tLocal3.p10 = sub_00000001443B8810((Object_1443B8810_1*)(&tLocal3), nArg12, nArg13, (Object_1443B90E0*)pArg6);
    tLocal3.n08 = *(int*)((char*)&tLocal3 + 20) & 15;
    tLocal3.n04 = *(int*)((char*)&tLocal3 + 16) & 15;
    pArg1 = &((char*)pArg1)[(*(int*)((char*)&tLocal3 + 16) >> 4) * nArg2 + (*(int*)((char*)&tLocal3 + 20) >> 4)];
    sub_00000001443C55A0(pArg1, nArg2, pArg3, nArg4, tLocal3.n08, tLocal3.n04, pArg6, nArg7, nArg8, nArg9, pArg10, pArg6->n08, pArg6->n0C);
}
