// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B8810_1;
struct Object_1443B90E0;
struct Object_1443C56D0_1;
struct Object_1443C56D0_3;
struct Object_1443C5820_1;
struct Object_1443C5820_2;
struct Object_1443C5D10;
struct Object_1443C6370;
struct Object_1443C6370_1;
struct Object_1443C6370_2;
struct Object_1443C6370_3;
struct Object_1443C6370_4;
struct Object_1443C6370_5;
struct Object_1443C6370_6;
struct Object_1443C6370_7;
struct Object_1443C6370_8;
struct Object_1443C6370_9;
struct Object_1443C6370_10;
struct Object_1443C6370
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    Object_1443C6370_4* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_1443C6370_1
{
    long long _unk0x00[16];
};
struct Object_1443C6370_2
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
    char _unk0x1B0[0x20];
    int n1D0;                           // 0x1D0
    char _unk0x1D4[0x4];
    int n1D8;                           // 0x1D8
    char _unk0x1DC[0xC];
    long long a1E8[1];
};
struct Object_1443C6370_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x6];
    unsigned char n07;                  // 0x07
    char _unk0x08[0x4];
    int a0C[1];
};
struct Object_1443C6370_5
{
    long long _unk0x00[2];
};
struct Object_1443C6370_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    Object_1443C6370_5 a20[1];
};
struct Object_1443C6370_6
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1443C6370_7
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1443C6370_8
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_1443C6370_9
{
    char _unk0x00[0x8];
    Object_1443C6370_8* p08;            // 0x08
};
struct Object_1443C6370_10
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern void* g_0000000149CB30E8[];   // 0x0000000149CB30E8
void* sub_00000001443B8810(Object_1443B8810_1*, int, int, Object_1443B90E0*);   // 0x00000001443B8810
int sub_00000001443C54C0(void*);   // 0x00000001443C54C0
int sub_00000001443C5520(void*);   // 0x00000001443C5520
void sub_00000001443C55A0(void*, int, void*, int, int, int, void*, int, int, int, void*, int, int);   // 0x00000001443C55A0
int sub_00000001443C56D0(Object_1443C56D0_1*, Object_1443C56D0_3*, int, int);   // 0x00000001443C56D0
int sub_00000001443C5820(Object_1443C5820_2*, Object_1443C5820_1*, int, int, int, int);   // 0x00000001443C5820
int sub_00000001443C5D10(int, int, int, Object_1443C5D10*);   // 0x00000001443C5D10

// 0x00000001443C6370
void sub_00000001443C6370(Object_1443C6370_2* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10, int nArg11)
{
    Object_1443C6370 tLocal1;
    tLocal1.p08 = (Object_1443C6370_4*)(&((Object_1443C6370_1*)pArg1)[nArg2]);
    Object_1443C6370_3* pLocal2 = (Object_1443C6370_3*)((long long*)pArg1->p1A8)[0];
    int nLocal3 = sub_00000001443C5520(pLocal2);
    void* pLocal4 = (void*)((long long*)g_0000000149CB30E8)[(unsigned int)pLocal2->n07];
    int nLocal5 = 0;
    for (; nLocal5 < nLocal3 + 1; ++nLocal5)
    {
        Object_1443C6370_10* pLocal6 = (Object_1443C6370_10*)(pArg1->a1E8[nLocal5] + 16);
        Object_1443C6370_7* pLocal7 = (Object_1443C6370_7*)(&tLocal1.p08->a20[nLocal5]);
        Object_1443C6370_6* pLocal8 = (Object_1443C6370_6*)(&tLocal1.p08->n10);
        void* pLocal9 = (char*)(&((char*)pLocal8->p00)[pLocal8->n08 * nArg7]) + nArg6;
        int nLocal10 = pLocal2->n00 < 3 ? sub_00000001443C56D0((Object_1443C56D0_1*)tLocal1.p08, (Object_1443C56D0_3*)pLocal2, nLocal5, nArg3) : pLocal2->a0C[nLocal5];
        tLocal1.n00 = sub_00000001443C5820((Object_1443C5820_2*)pArg1, (Object_1443C5820_1*)(&nLocal10), nArg4, nArg5, tLocal1.p08->n08, tLocal1.p08->n0C);
        int nLocal11 = sub_00000001443C54C0(pLocal6);
        void* pLocal14;
        int nLocal15;
        if (nLocal11)
        {
            int nLocal12 = -pArg1->n1D0 >> tLocal1.p08->n08 + 3;
            int nLocal13 = -pArg1->n1D8 >> tLocal1.p08->n0C + 3;
            if (!nArg2)
            {
                pLocal7->p00 = ((Object_1443C6370_9*)pArg1->a1E8[nLocal5])->p08->p38;
            }
            else
            {
                if (nArg2 == 1)
                {
                    pLocal7->p00 = ((Object_1443C6370_9*)pArg1->a1E8[nLocal5])->p08->p40;
                }
                else
                {
                    pLocal7->p00 = ((Object_1443C6370_9*)pArg1->a1E8[nLocal5])->p08->p48;
                }
            }
            pLocal7->p00 = (char*)pLocal7->p00 + sub_00000001443C5D10(nLocal12 + nArg6, nLocal13 + nArg7, pLocal7->n08, (Object_1443C5D10*)pLocal6);
            pLocal14 = pLocal7->p00;
            tLocal1.p10 = sub_00000001443B8810((Object_1443B8810_1*)(&tLocal1), nArg10 + nArg6, nArg11 + nArg7, (Object_1443B90E0*)pLocal6);
            nLocal15 = pLocal6->n08;
            tLocal1.n04 = pLocal6->n0C;
        }
        else
        {
            pLocal14 = (char*)pLocal7->p00 + (nArg7 * pLocal7->n08 + nArg6);
            *(int*)((char*)&tLocal1 + 16) = (short)(*(unsigned short*)((char*)&tLocal1 + 0));
            *(int*)((char*)&tLocal1 + 20) = (short)(*(unsigned short*)((char*)&tLocal1 + 2));
            tLocal1.n04 = 16;
            nLocal15 = tLocal1.n04;
        }
        int nLocal16 = *(int*)((char*)&tLocal1 + 20) & 15;
        int nLocal17 = *(int*)((char*)&tLocal1 + 16) & 15;
        pLocal14 = &((char*)pLocal14)[(*(int*)((char*)&tLocal1 + 16) >> 4) * pLocal7->n08 + (*(int*)((char*)&tLocal1 + 20) >> 4)];
        sub_00000001443C55A0(pLocal14, pLocal7->n08, pLocal9, pLocal8->n08, nLocal16, nLocal17, pLocal6, nArg8, nArg9, nLocal5, pLocal4, nLocal15, tLocal1.n04);
    }
}
