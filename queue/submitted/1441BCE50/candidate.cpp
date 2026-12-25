// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_1441BCE50 Object_1441BCE50;
typedef struct Object_1441BCE50_1 Object_1441BCE50_1;
typedef struct Object_1441BCE50_2 Object_1441BCE50_2;
typedef struct Object_1441BCE50_3 Object_1441BCE50_3;
struct Object_1441BCE50_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
};
struct Object_1441BCE50_2
{
    char _unk0x00[0x20];
    Object_1441BCE50* p20;                  // 0x20
};
struct Object_1441BCE50_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int an14[1];                            // 0x14
    char _unk0x18[0xFC];
    int an114[1];                           // 0x114
};
struct Object_1441BCE50
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0xB04];
    Object_1441BCE50_3* apB20[1];           // 0xB20
};

void* sub_00000001441534C0(void*, int, int);   // 0x00000001441534C0
int sub_00000001441B2510(void*, int);   // 0x00000001441B2510
void sub_00000001441BCC60(void*, void*);   // 0x00000001441BCC60
int sub_00000001441BCE00(int);   // 0x00000001441BCE00

// 0x00000001441BCE50
void* sub_00000001441BCE50(void* pArg1, Object_1441BCE50_2* pArg2, void* pArg3)
{
    int nLocal1;
    Object_1441BCE50* pLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    int nLocal8;
    Object_1441BCE50_1* pLocal9;
    int nLocal10;
    int nLocal11 = 0;
    pLocal9 = (Object_1441BCE50_1*)sub_00000001441534C0(pArg1, 1, 0x714);
    pLocal2 = pArg2->p20;
    if (!pLocal9)
        goto Label36;
    pLocal9->n00 = sub_00000001441B2510(pArg3, 24);
    pLocal9->n04 = sub_00000001441B2510(pArg3, 24);
    pLocal9->n08 = sub_00000001441B2510(pArg3, 24) + 1;
    pLocal9->n0C = sub_00000001441B2510(pArg3, 6) + 1;
    pLocal9->n10 = sub_00000001441B2510(pArg3, 8);
    if (pLocal9->n10 < 0)
        goto Label36;
    nLocal10 = 0;
    for (; nLocal10 < pLocal9->n0C; ++nLocal10)
    {
        nLocal8 = sub_00000001441B2510(pArg3, 3);
        nLocal5 = sub_00000001441B2510(pArg3, 1);
        if (nLocal5 < 0)
            goto Label36;
        if (nLocal5 != 0)
        {
            nLocal4 = sub_00000001441B2510(pArg3, 5);
            if (nLocal4 < 0)
                goto Label36;
            nLocal8 |= nLocal4 << 3;
        }
        pLocal9->an14[nLocal10] = nLocal8;
        nLocal11 += sub_00000001441BCE00(nLocal8);
    }
    nLocal10 = 0;
    for (; nLocal10 < nLocal11; ++nLocal10)
    {
        nLocal3 = sub_00000001441B2510(pArg3, 8);
        if (nLocal3 < 0)
            goto Label36;
        pLocal9->an114[nLocal10] = nLocal3;
    }
    if (pLocal9->n10 >= pLocal2->n18)
        goto Label36;
    nLocal10 = 0;
    for (; nLocal10 < nLocal11; ++nLocal10)
    {
        if (pLocal9->an114[nLocal10] >= pLocal2->n18)
            goto Label36;
        if (pLocal2->apB20[pLocal9->an114[nLocal10]]->n10 == 0)
            goto Label36;
    }
    nLocal1 = pLocal2->apB20[pLocal9->n10]->n04;
    nLocal6 = pLocal2->apB20[pLocal9->n10]->n00;
    nLocal7 = 1;
    while (nLocal6 > 0)
    {
        nLocal7 *= pLocal9->n0C;
        if (nLocal7 > nLocal1)
            goto Label36;
        --nLocal6;
    }
    return pLocal9;
Label36:
    sub_00000001441BCC60(pArg1, pLocal9);
    return 0;
}
