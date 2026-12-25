// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432C47F0;
struct Object_1432EB6B0;
struct Object_1432EB6B0_1;
struct Object_1432EB6B0_2;
struct Object_1432EB6B0_3;
struct Object_1432EB6B0_4;
struct Object_1432EB6B0_5;
struct Object_1432EB6B0_6;
struct Object_1432EB6B0_7;
struct Object_1432EB6B0_7
{
    char _unk0x00[0x148];
};
struct Object_1432EB6B0_6
{
    char _unk0x00[0x148];
};
struct Object_1432EB6B0_5
{
    char _unk0x00[0x150];
};
struct Object_1432EB6B0_4
{
    Object_1432EB6B0_1* p00;                // 0x00
    Object_1432EB6B0_5* ap08[1];            // 0x08
    char _unk0x10[0x38];
    Object_1432EB6B0_6* ap48[1];            // 0x48
    char _unk0x50[0x38];
    Object_1432EB6B0_7* ap88[1];            // 0x88
};
struct Object_1432EB6B0_3
{
    void* _unk0x00[3];
};
struct Object_1432EB6B0_2
{
    void* _unk0x00[3];
};
struct Object_1432EB6B0_1
{
    char _unk0x00[0x290];
    Object_1432EB6B0_5* p290;               // 0x290
    Object_1432EB6B0_6* p298;               // 0x298
    Object_1432EB6B0_7* p2A0;               // 0x2A0
    unsigned int n2A8;                      // 0x2A8
    unsigned int n2AC;                      // 0x2AC
    unsigned int n2B0;                      // 0x2B0
};
struct Object_1432EB6B0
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
void sub_00000001432ED590(void*, void*, void*, void*, void*);   // 0x00000001432ED590
void* sub_0000000143303B30(void*, void*, void*, void*);   // 0x0000000143303B30
void* sub_000000014331B760(void*, void*);   // 0x000000014331B760
void* sub_000000014331DCD0(void*, void*, void*);   // 0x000000014331DCD0
void sub_00000001433225D0(void*);   // 0x00000001433225D0
void sub_000000014332D0C0(void*);   // 0x000000014332D0C0

// 0x00000001432EB6B0
void* sub_00000001432EB6B0(Object_1432EB6B0* pArg1, Object_14101D360* pArg2, Object_1432C47F0* pArg3, void* pArg4, Object_1432EB6B0_4* pArg5, void* pArg6)
{
    if (!sub_00000001432C47F0(pArg3))
    {
        sub_000000014101D360(pArg2, 1);
        return pArg2;
    }
    Object_1432C47F0* pLocal1 = pArg3;
    Object_1432EB6B0* pLocal2 = pArg1;
    Object_1432EB6B0_1* pLocal3 = (Object_1432EB6B0_1*)sub_0000000143303B30(pArg1->p10, &pLocal2, &pLocal1, pArg4);
    Object_1432EB6B0_2 tLocal4;
    Object_1432EB6B0_3 tLocal5;
    sub_000000014331B760(&tLocal5, sub_000000014331DCD0(&tLocal4, pArg1, &pLocal3));
    void* pLocal6;
    sub_00000001432ED590(pLocal3, &pLocal6, pLocal1, pArg4, pArg6);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal6)))
    {
        pArg2->p00 = pLocal6;
        sub_00000001433225D0(&tLocal5);
        return pArg2;
    }
    pArg5->p00 = pLocal3;
    for (unsigned int nLocal7 = 0; nLocal7 < pLocal3->n2A8; ++nLocal7)
    {
        pArg5->ap08[(unsigned long long)nLocal7] = &pLocal3->p290[(unsigned long long)nLocal7];
    }
    for (unsigned int nLocal8 = 0; nLocal8 < pLocal3->n2AC; ++nLocal8)
    {
        pArg5->ap48[(unsigned long long)nLocal8] = &pLocal3->p298[(unsigned long long)nLocal8];
    }
    for (unsigned int nLocal9 = 0; nLocal9 < pLocal3->n2B0; ++nLocal9)
    {
        pArg5->ap88[(unsigned long long)nLocal9] = &pLocal3->p2A0[(unsigned long long)nLocal9];
    }
    sub_000000014332D0C0(&tLocal5);
    sub_000000014101D360(pArg2, 0);
    sub_00000001433225D0(&tLocal5);
    return pArg2;
}
