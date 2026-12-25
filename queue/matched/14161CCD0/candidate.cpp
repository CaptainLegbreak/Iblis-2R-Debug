// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14040DB70;
struct Object_14161CCD0;
struct Object_14161CCD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x28F];
    int n7E8;                               // 0x7E8
    int n7EC;                               // 0x7EC
    unsigned char n7F0;                     // 0x7F0
    char _unk0x7F1[0x7];
    void* p7F8;                             // 0x7F8
    unsigned char n800;                     // 0x800
    char _unk0x801[0x9F];
    int n8A0;                               // 0x8A0
    char _unk0x8A4[0x4];
    unsigned char n8A8;                     // 0x8A8
    char _unk0x8A9[0x11F];
    void* p9C8;                             // 0x9C8
    void* p9D0;                             // 0x9D0
    unsigned char n9D8;                     // 0x9D8
    char _unk0x9D9[0x27];
    unsigned char nA00;                     // 0xA00
    char _unk0xA01[0x27];
    int nA28;                               // 0xA28
    int nA2C;                               // 0xA2C
    int nA30;                               // 0xA30
    int nA34;                               // 0xA34
    int nA38;                               // 0xA38
    int nA3C;                               // 0xA3C
    int nA40;                               // 0xA40
    int nA44;                               // 0xA44
    unsigned char nA48;                     // 0xA48
    char _unk0xA49[0x27];
    unsigned char nA70;                     // 0xA70
    unsigned char nA71;                     // 0xA71
};

extern char g_0000000145FACF80[];   // 0x0000000145FACF80
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_000000014040DB70(Object_14040DB70*);   // 0x000000014040DB70
void* sub_00000001415E6490(void*, void*, void*);   // 0x00000001415E6490
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x000000014161CCD0
void* Object_14161D3C0(Object_14161CCD0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415E6490(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FACF80;
    VectorConstructorIterator(&pArg1->n558, 40, 16, (void(*)(void*))(void*)InlineString16);
    pArg1->n7E8 = 0;
    pArg1->n7EC = 0;
    pArg1->n7F0 = 0;
    pArg1->p7F8 = nullptr;
    sub_000000014040DB70((Object_14040DB70*)(&pArg1->n800));
    pArg1->n8A0 = 0;
    sub_0000000140385CB0(&pArg1->n8A8);
    pArg1->p9C8 = nullptr;
    pArg1->p9D0 = nullptr;
    void* pLocal1 = &pArg1->n9D8;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)"FrontEnd\\HD\\FrontEnd_BracketLeft", (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->nA00;
    unsigned char nLocal4;
    sub_00000001403353E0(pLocal3, (void const*)"FrontEnd\\HD\\FrontEnd_BracketRight", (unsigned long long)sub_0000000140335370(&nLocal4));
    pArg1->nA28 = 100;
    pArg1->nA2C = 100;
    pArg1->nA30 = 100;
    pArg1->nA34 = 255;
    pArg1->nA38 = 199;
    pArg1->nA3C = 179;
    pArg1->nA40 = 119;
    pArg1->nA44 = 255;
    void* pLocal5 = &pArg1->nA48;
    unsigned char nLocal6;
    sub_00000001403353E0(pLocal5, (void const*)"click", (unsigned long long)sub_0000000140335370(&nLocal6));
    pArg1->nA70 = 1;
    pArg1->nA71 = 0;
    return pArg1;
}
