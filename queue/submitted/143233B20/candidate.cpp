// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_143233B20 Object_143233B20;
typedef struct Object_143233B20_1 Object_143233B20_1;
typedef struct Object_143233B20_2 Object_143233B20_2;
typedef struct Object_143233B20_3 Object_143233B20_3;
struct Object_143233B20_3
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
    char _unk0xA0[0x308];
    Object_143233B20_1* p3A8;               // 0x3A8
};
struct Object_143233B20_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x1];
    short n2E;                              // 0x2E
    short n30;                              // 0x30
    char _unk0x32[0x6];
};
struct Object_143233B20_1
{
    char _unk0x00[0x5E0];
    unsigned char n5E0;                     // 0x5E0
    char _unk0x5E1[0xB0F];
    Object_143233B20_2* p10F0;              // 0x10F0
};
struct Object_143233B20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
    short n20;                              // 0x20
    char _unk0x22[0x2];
    short n24;                              // 0x24
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0
void* sub_000000014322DF90(void*, unsigned int);   // 0x000000014322DF90

// 0x0000000143233B20
int sub_0000000143233B20(Object_143233B20_3* pArg1, Object_143233B20_2* pArg2)
{
    void* pLocal1;
    Object_143233B20* pLocal2;
    Object_143233B20_2* pLocal3;
    int nLocal4;
    Object_143233B20_1* pLocal5 = pArg1->p3A8;
    nLocal4 = 0;
    if (pLocal5 && !pLocal5->p10F0)
    {
        pLocal2 = (Object_143233B20*)(&pLocal5->n5E0);
        pLocal3 = 0;
        pLocal1 = pArg1->p98;
        pLocal3 = (Object_143233B20_2*)sub_00000001431FCDB0(pLocal1, 56, &nLocal4);
        if (nLocal4 != 0)
            goto Label7;
        pLocal3->p00 = sub_000000014322DF90(pLocal5, pLocal2->n00);
        pLocal3->p08 = sub_000000014322DF90(pLocal5, pLocal2->n04);
        pLocal3->p10 = sub_000000014322DF90(pLocal5, pLocal2->n0C);
        pLocal3->p18 = sub_000000014322DF90(pLocal5, pLocal2->n10);
        pLocal3->p20 = sub_000000014322DF90(pLocal5, pLocal2->n14);
        pLocal3->n28 = pLocal2->n1C;
        pLocal3->n2C = pLocal2->n18;
        pLocal3->n2E = pLocal2->n20;
        pLocal3->n30 = pLocal2->n24;
        pLocal5->p10F0 = pLocal3;
    }
    if (pLocal5)
        *pArg2 = *pLocal5->p10F0;
Label7:
    return nLocal4;
}
