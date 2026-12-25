// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432DB7F0;
struct Object_1432DB7F0_1;
struct Object_1432DB7F0_2;
struct Object_1432DB7F0_3;
struct Object_1432DB7F0_4;
struct Object_1432DB7F0_5;
struct Object_1432DB7F0_6;
struct Object_1432DB7F0_7;
struct Object_1432DB7F0_8;
struct Object_1432DB7F0_8
{
    char _unk0x00[0x28];
};
struct Object_1432DB7F0_7
{
    char _unk0x00[0x28];
};
struct Object_1432DB7F0_6
{
    char _unk0x00[0x28];
};
struct Object_1432DB7F0_5
{
    Object_1432DB7F0_2* p00;                // 0x00
    Object_1432DB7F0_6* ap08[1];            // 0x08
    char _unk0x10[0x38];
    Object_1432DB7F0_7* ap48[1];            // 0x48
    char _unk0x50[0x38];
    Object_1432DB7F0_8* ap88[1];            // 0x88
};
struct Object_1432DB7F0_4
{
    void* _unk0x00[3];
};
struct Object_1432DB7F0_3
{
    void* _unk0x00[3];
};
struct Object_1432DB7F0_2
{
    char _unk0x00[0x1E8];
    unsigned int n1E8;                      // 0x1E8
    unsigned int n1EC;                      // 0x1EC
    unsigned int n1F0;                      // 0x1F0
    char _unk0x1F4[0x4];
    Object_1432DB7F0_6* p1F8;               // 0x1F8
    Object_1432DB7F0_7* p200;               // 0x200
    Object_1432DB7F0_8* p208;               // 0x208
};
struct Object_1432DB7F0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432DB7F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void sub_00000001432DBC20(void*, void*, void*);   // 0x00000001432DBC20
void* sub_00000001432DC590(void*, void*, void*);   // 0x00000001432DC590
void* sub_00000001432E60D0(void*, void*, void*, void*);   // 0x00000001432E60D0
void* sub_00000001432E6990(void*, void*);   // 0x00000001432E6990
void* sub_00000001432E69E0(void*, void*, void*);   // 0x00000001432E69E0
void sub_00000001432E7960(void*);   // 0x00000001432E7960
void sub_00000001432E9640(void*);   // 0x00000001432E9640

// 0x00000001432DB7F0
void* sub_00000001432DB7F0(Object_1432DB7F0_1* pArg1, Object_14101D360* pArg2, void* pArg3, void* pArg4, Object_1432DB7F0_5* pArg5, Object_1432DB7F0* pArg6)
{
    void* pLocal1 = pArg3;
    if (!pArg6->n11)
        sub_00000001432DBC20(pArg1, pLocal1, pArg6);
    Object_1432DB7F0_1* pLocal2 = pArg1;
    Object_1432DB7F0_2* pLocal3 = (Object_1432DB7F0_2*)sub_00000001432E60D0(pArg1->p10, &pLocal2, &pLocal1, &pArg6->n10);
    Object_1432DB7F0_3 tLocal4;
    Object_1432DB7F0_4 tLocal5;
    sub_00000001432E6990(&tLocal5, sub_00000001432E69E0(&tLocal4, pArg1, &pLocal3));
    void* pLocal6;
    sub_00000001432DC590(pLocal3, &pLocal6, pArg4);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal6)))
    {
        pArg2->p00 = pLocal6;
        sub_00000001432E7960(&tLocal5);
        return pArg2;
    }
    pArg5->p00 = pLocal3;
    for (unsigned int nLocal7 = 0; nLocal7 < pLocal3->n1E8; ++nLocal7)
    {
        pArg5->ap08[(unsigned long long)nLocal7] = &pLocal3->p1F8[(unsigned long long)nLocal7];
    }
    for (unsigned int nLocal8 = 0; nLocal8 < pLocal3->n1EC; ++nLocal8)
    {
        pArg5->ap48[(unsigned long long)nLocal8] = &pLocal3->p200[(unsigned long long)nLocal8];
    }
    for (unsigned int nLocal9 = 0; nLocal9 < pLocal3->n1F0; ++nLocal9)
    {
        pArg5->ap88[(unsigned long long)nLocal9] = &pLocal3->p208[(unsigned long long)nLocal9];
    }
    sub_00000001432E9640(&tLocal5);
    sub_000000014101D360(pArg2, 0);
    sub_00000001432E7960(&tLocal5);
    return pArg2;
}
