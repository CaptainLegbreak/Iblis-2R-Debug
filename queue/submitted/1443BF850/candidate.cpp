// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443BF850;
struct Object_1443BF850_1;
struct Object_1443BF850_2;
struct Object_1443BF850_2
{
    char _unk0x00[0xA0];
};
struct Object_1443BF850_1
{
    char _unk0x00[0x364];
    int n364;                               // 0x364
    int n368;                               // 0x368
    char _unk0x36C[0x9C];
    void** p408;                            // 0x408
    char _unk0x410[0xCA8];
    unsigned char n10B8;                    // 0x10B8
};
struct Object_1443BF850
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x70];
};

void sub_00000001443BB110(void*, void*, int, void*);   // 0x00000001443BB110
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001443BB4F0(void*, void*, int, void*);   // 0x00000001443BB4F0
void sub_00000001443BB9C0(void*, void*, void*, int, int);   // 0x00000001443BB9C0
void* sub_00000001443BC940(void*, int, int);   // 0x00000001443BC940
int sub_00000001443BCE00(void*, int, int, void*);   // 0x00000001443BCE00
void sub_00000001443C5E20(void*, void*, int, int);   // 0x00000001443C5E20

// 0x00000001443BF850
void sub_00000001443BF850(void* pArg1, Object_1443BF850_1* pArg2, Object_1443BF850* pArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = nArg6 != 0 ? 1 : 3;
    int nLocal2;
    if (nArg6 != 0)
        nLocal2 = 1;
    else if (pArg3[1].n0C == 1 && pArg3[1].n08 == 1)
        nLocal2 = 0;
    else if (pArg3[1].n0C == 0 && pArg3[1].n08 == 0)
        nLocal2 = 1;
    else
        nLocal2 = 2;
    for (int nLocal3 = nArg4; nLocal3 < nArg5; nLocal3 += 8)
    {
        void** pLocal4 = &pArg2->p408[nLocal3 * pArg2->n368];
        Object_1443BF850_2* pLocal5 = (Object_1443BF850_2*)sub_00000001443BC940(&pArg2->n10B8, nLocal3, 0);
        for (int nLocal6 = 0; nLocal6 < pArg2->n364; nLocal6 += 8, ++pLocal5)
        {
            sub_00000001443C5E20(pArg3, pArg1, nLocal3, nLocal6);
            sub_00000001443BCE00(pArg2, nLocal3, nLocal6, pLocal5);
            sub_00000001443BB110(pArg2, &pArg3[0], nLocal3, pLocal5);
            for (int nLocal7 = 1; nLocal7 < nLocal1; ++nLocal7)
            {
                switch (nLocal2)
                {
                case 0:
                    sub_00000001443BB4F0(pArg2, &pArg3[nLocal7], nLocal3, pLocal5);
                    break;
                case 1:
                    sub_00000001443BB110(pArg2, &pArg3[nLocal7], nLocal3, pLocal5);
                    break;
                case 2:
                    sub_00000001443BB9C0(pArg2, &pArg3[nLocal7], &pLocal4[nLocal6], nLocal3, nLocal6);
                }
            }
        }
    }
}
