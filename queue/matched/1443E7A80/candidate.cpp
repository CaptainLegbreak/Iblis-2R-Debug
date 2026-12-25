// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443E7990_1;
struct Object_1443E7A80;
struct Object_1443E7A80_1;
struct Object_1443E7A80_2;
struct Object_1443E7A80_2
{
    char _unk0x00[0x38];
};
struct Object_1443E7A80_1
{
    char _unk0x00[0x1B36C];
    int n1B36C;                             // 0x1B36C
    char _unk0x1B370[0x1810];
    int n1CB80;                             // 0x1CB80
    char _unk0x1CB84[0xC];
    int n1CB90;                             // 0x1CB90
    char _unk0x1CB94[0x6F80];
    int n23B14;                             // 0x23B14
    char _unk0x23B18[0xA0];
    int n23BB8;                             // 0x23BB8
    char _unk0x23BBC[0x184];
    Object_1443E7A80_2 at23D40[1];          // 0x23D40
    char _unk0x23D78[0x1F8C];
    int n25D04;                             // 0x25D04
    char _unk0x25D08[0x620];
    int n26328;                             // 0x26328
};
struct Object_1443E7A80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
};
struct Object_1443E7990_1
{
    char _unk0x00[0x1F80];
    Object_1443E7A80* p1F80;                // 0x1F80
    char _unk0x1F88[0x3DC];
    int n2364;                              // 0x2364
    int n2368;                              // 0x2368
    char _unk0x236C[0x74];
    int n23E0;                              // 0x23E0
    char _unk0x23E4[0xC];
    unsigned char* p23F0;                   // 0x23F0
    char _unk0x23F8[0x10];
    int n2408;                              // 0x2408
};

int sub_00000001443E5F10(void*, void*, void*, int);   // 0x00000001443E5F10
void sub_00000001443E7990(unsigned int, Object_1443E7990_1*);   // 0x00000001443E7990

// 0x00000001443E7A80
int sub_00000001443E7A80(int* pArg1, int nArg2, int* pArg3, Object_1443E7A80_1* pArg4, Object_1443E7990_1* pArg5, int nArg6)
{
    int nLocal1 = pArg5->p1F80->n00;
    int nLocal2 = pArg5->p1F80->n04;
    int nLocal3 = 0;
    if (pArg4->n23BB8 != 0 && !pArg5->p23F0[0])
    {
        *pArg1 = 0;
        *pArg3 = 0;
        pArg5->n23E0 = 1;
        return 0x7FFFFFFF;
    }
    if (nLocal1 != 8 || pArg4->n23B14 == 0 || pArg4->n1B36C == 1)
        *pArg3 = sub_00000001443E5F10(pArg5, &pArg4->at23D40[4], pArg1, nLocal2);
    int nLocal4 = (nArg2 * pArg5->n2368 + 128 >> 8) + pArg5->n2364 * *pArg3;
    if (pArg4->n1CB80 > 0)
        nLocal3 = pArg4->n25D04 == 3 ? 1 : 0;
    if (pArg4->n1CB90 == 0 && nLocal1 == 7 && pArg5->p1F80->n02 == 1 && (nLocal3 != 0 || pArg4->n26328 == 1))
    {
        if (pArg5->n2408 != 0)
            nArg6 = 100;
        nLocal4 = (int)((long long)nLocal4 * (long long)nArg6 / 100);
    }
    sub_00000001443E7990(*pArg1, pArg5);
    return nLocal4;
}
