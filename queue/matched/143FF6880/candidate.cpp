// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FF6880;
struct Object_143FF6880
{
    void* p00;                              // 0x00
    char _unk0x08[0x298];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x27];
    unsigned char n2C8;                     // 0x2C8
    char _unk0x2C9[0x27];
    unsigned char n2F0;                     // 0x2F0
    char _unk0x2F1[0x27];
    unsigned char n318;                     // 0x318
    char _unk0x319[0x27];
    unsigned char n340;                     // 0x340
    char _unk0x341[0x27];
    unsigned char n368;                     // 0x368
    char _unk0x369[0x27];
    unsigned char n390;                     // 0x390
    char _unk0x391[0x27];
    int n3B8;                               // 0x3B8
    int n3BC;                               // 0x3BC
    int n3C0;                               // 0x3C0
    int n3C4;                               // 0x3C4
    int n3C8;                               // 0x3C8
    int n3CC;                               // 0x3CC
    int n3D0;                               // 0x3D0
    char _unk0x3D4[0x4];
    void* p3D8;                             // 0x3D8
};

extern char g_00000001489E0DB8[];   // 0x00000001489E0DB8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_00000001406BCAF0(void*, void*, void*);   // 0x00000001406BCAF0

// 0x0000000143FF6880
void* Object_143FF6D60(Object_143FF6880* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001406BCAF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489E0DB8;
    void* pLocal1 = &pArg1->n2A0;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)"d2intro", (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n2C8;
    unsigned char nLocal4;
    sub_00000001403353E0(pLocal3, (void const*)"act2/Act02start", (unsigned long long)sub_0000000140335370(&nLocal4));
    void* pLocal5 = &pArg1->n2F0;
    unsigned char nLocal6;
    sub_00000001403353E0(pLocal5, (void const*)"act3/Act03start", (unsigned long long)sub_0000000140335370(&nLocal6));
    void* pLocal7 = &pArg1->n318;
    unsigned char nLocal8;
    sub_00000001403353E0(pLocal7, (void const*)"act4/Act04start", (unsigned long long)sub_0000000140335370(&nLocal8));
    void* pLocal9 = &pArg1->n340;
    unsigned char nLocal10;
    sub_00000001403353E0(pLocal9, (void const*)"act4/Act04end", (unsigned long long)sub_0000000140335370(&nLocal10));
    void* pLocal11 = &pArg1->n368;
    unsigned char nLocal12;
    sub_00000001403353E0(pLocal11, (void const*)"D2x_Intro", (unsigned long long)sub_0000000140335370(&nLocal12));
    void* pLocal13 = &pArg1->n390;
    unsigned char nLocal14;
    sub_00000001403353E0(pLocal13, (void const*)"act5/D2x_Out", (unsigned long long)sub_0000000140335370(&nLocal14));
    pArg1->n3B8 = 0;
    pArg1->n3BC = 2;
    pArg1->n3C0 = 3;
    pArg1->n3C4 = 4;
    pArg1->n3C8 = 4;
    pArg1->n3CC = 0;
    pArg1->n3D0 = 5;
    pArg1->p3D8 = nullptr;
    return pArg1;
}
