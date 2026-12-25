// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432C47F0;
struct Object_143354E00;
struct Object_143354E00_1;
struct Object_143354E00_2;
struct Object_143354E00_3;
struct Object_143354E00_4;
struct Object_143354E00_5;
struct Object_143354E00_6;
struct Object_143354E00_7;
struct Object_143354E00_7
{
    char _unk0x00[0xB8];
};
struct Object_143354E00_6
{
    char _unk0x00[0xB8];
};
struct Object_143354E00_5
{
    char _unk0x00[0xC0];
};
struct Object_143354E00_4
{
    Object_143354E00_1* p00;                // 0x00
    Object_143354E00_5* ap08[1];            // 0x08
    char _unk0x10[0x38];
    Object_143354E00_6* ap48[1];            // 0x48
    char _unk0x50[0x38];
    Object_143354E00_7* ap88[1];            // 0x88
};
struct Object_143354E00_3
{
    void* _unk0x00[3];
};
struct Object_143354E00_2
{
    void* _unk0x00[3];
};
struct Object_143354E00_1
{
    char _unk0x00[0x2A0];
    Object_143354E00_5* p2A0;               // 0x2A0
    Object_143354E00_6* p2A8;               // 0x2A8
    Object_143354E00_7* p2B0;               // 0x2B0
    unsigned int n2B8;                      // 0x2B8
    unsigned int n2BC;                      // 0x2BC
    unsigned int n2C0;                      // 0x2C0
};
struct Object_143354E00
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
bool sub_00000001432C47F0(Object_1432C47F0*);   // 0x00000001432C47F0
void sub_00000001433557A0(void*, void*, void*, void*, void*);   // 0x00000001433557A0
void* sub_000000014336EA60(void*, void*, void*, void*);   // 0x000000014336EA60
void* sub_0000000143376FC0(void*, void*);   // 0x0000000143376FC0
void* sub_0000000143378A20(void*, void*, void*);   // 0x0000000143378A20
void sub_000000014337EFA0(void*);   // 0x000000014337EFA0
void sub_0000000143391A00(void*);   // 0x0000000143391A00

// 0x0000000143354E00
void* sub_0000000143354E00(Object_143354E00* pArg1, Object_14101D360* pArg2, Object_1432C47F0* pArg3, void* pArg4, Object_143354E00_4* pArg5, void* pArg6)
{
    Object_1432C47F0* pLocal1 = pArg3;
    if (!sub_00000001432C47F0(pLocal1))
    {
        sub_000000014101D360(pArg2, 1);
        return pArg2;
    }
    Object_143354E00* pLocal2 = pArg1;
    Object_143354E00_1* pLocal3 = (Object_143354E00_1*)sub_000000014336EA60(pArg1->p10, &pLocal2, &pLocal1, pArg4);
    Object_143354E00_2 tLocal4;
    Object_143354E00_3 tLocal5;
    sub_0000000143376FC0(&tLocal5, sub_0000000143378A20(&tLocal4, pArg1, &pLocal3));
    void* pLocal6;
    sub_00000001433557A0(pLocal3, &pLocal6, pLocal1, pArg4, pArg6);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal6)))
    {
        pArg2->p00 = pLocal6;
        sub_000000014337EFA0(&tLocal5);
        return pArg2;
    }
    pArg5->p00 = pLocal3;
    for (unsigned int nLocal7 = 0; nLocal7 < pLocal3->n2B8; ++nLocal7)
    {
        pArg5->ap08[(unsigned long long)nLocal7] = &pLocal3->p2A0[(unsigned long long)nLocal7];
    }
    for (unsigned int nLocal8 = 0; nLocal8 < pLocal3->n2BC; ++nLocal8)
    {
        pArg5->ap48[(unsigned long long)nLocal8] = &pLocal3->p2A8[(unsigned long long)nLocal8];
    }
    for (unsigned int nLocal9 = 0; nLocal9 < pLocal3->n2C0; ++nLocal9)
    {
        pArg5->ap88[(unsigned long long)nLocal9] = &pLocal3->p2B0[(unsigned long long)nLocal9];
    }
    sub_0000000143391A00(&tLocal5);
    sub_000000014101D360(pArg2, 0);
    sub_000000014337EFA0(&tLocal5);
    return pArg2;
}
