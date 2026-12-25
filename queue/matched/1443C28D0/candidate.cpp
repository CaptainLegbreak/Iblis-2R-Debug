// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C2730;
struct Object_1443C27F0;
struct Object_1443C28D0;
struct Object_1443C28D0_1;
struct Object_1443C28D0_2;
struct Object_1443C28D0_2
{
    char _unk0x00[0xA0];
};
struct Object_1443C28D0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x70];
};
struct Object_1443C28D0
{
    char _unk0x00[0x364];
    int n364;                               // 0x364
    int n368;                               // 0x368
    char _unk0x36C[0x9C];
    void** p408;                            // 0x408
    char _unk0x410[0xCA8];
    unsigned char n10B8;                    // 0x10B8
};
struct Object_1443C2730
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

void sub_00000001443BB110(void*, void*, int, void*);   // 0x00000001443BB110
void sub_00000001443BB4F0(void*, void*, int, void*);   // 0x00000001443BB4F0
void sub_00000001443BB9C0(void*, void*, void*, int, int);   // 0x00000001443BB9C0
int sub_00000001443BCE00(void*, int, int, void*);   // 0x00000001443BCE00
void* sub_00000001443C1130(void*, int, int);   // 0x00000001443C1130
int sub_00000001443C26A0(int);   // 0x00000001443C26A0
int sub_00000001443C2730(Object_1443C2730*, int, int);   // 0x00000001443C2730
int sub_00000001443C27F0(Object_1443C27F0*, int, int, int);   // 0x00000001443C27F0
void sub_00000001443C5E20(void*, void*, int, int);   // 0x00000001443C5E20

// 0x00000001443C28D0
void sub_00000001443C28D0(void* pArg1, Object_1443C28D0* pArg2, Object_1443C28D0_1* pArg3, int nArg4, int nArg5, int nArg6, Object_1443C2730* pArg7)
{
    int nLocal1 = nArg6 != 0 ? 1 : 3;
    int nLocal2 = sub_00000001443C26A0(pArg2->n364) >> 3;
    int nLocal3;
    if (nArg6 != 0)
        nLocal3 = 1;
    else if (pArg3[1].n0C == 1 && pArg3[1].n08 == 1)
        nLocal3 = 0;
    else if (pArg3[1].n0C == 0 && pArg3[1].n08 == 0)
        nLocal3 = 1;
    else
        nLocal3 = 2;
    for (int nLocal4 = nArg4; nLocal4 < nArg5; nLocal4 = pArg7->n28 * 8 + nLocal4)
    {
        void** pLocal5 = &pArg2->p408[nLocal4 * pArg2->n368];
        Object_1443C28D0_2* pLocal6 = (Object_1443C28D0_2*)sub_00000001443C1130(&pArg2->n10B8, nLocal4, 0);
        for (int nLocal7 = 0; nLocal7 < pArg2->n364; nLocal7 += 8, ++pLocal6)
        {
            int nLocal8 = nLocal4 >> 3;
            int nLocal9 = nLocal7 >> 3;
            sub_00000001443C2730(pArg7, nLocal8, nLocal9);
            sub_00000001443C5E20(pArg3, pArg1, nLocal4, nLocal7);
            sub_00000001443BCE00(pArg2, nLocal4, nLocal7, pLocal6);
            sub_00000001443BB110(pArg2, &pArg3[0], nLocal4, pLocal6);
            for (int nLocal10 = 1; nLocal10 < nLocal1; ++nLocal10)
            {
                switch (nLocal3)
                {
                case 0:
                    sub_00000001443BB4F0(pArg2, &pArg3[nLocal10], nLocal4, pLocal6);
                    break;
                case 1:
                    sub_00000001443BB110(pArg2, &pArg3[nLocal10], nLocal4, pLocal6);
                    break;
                case 2:
                    sub_00000001443BB9C0(pArg2, &pArg3[nLocal10], &pLocal5[nLocal7], nLocal4, nLocal7);
                }
            }
            sub_00000001443C27F0((Object_1443C27F0*)pArg7, nLocal8, nLocal9, nLocal2);
        }
    }
}
