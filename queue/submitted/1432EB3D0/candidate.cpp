// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432EB3D0;
struct Object_1432EB3D0_1;
struct Object_1432EB3D0_1
{
    char _unk0x00[0x288];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x27];
    unsigned char n2B0;                     // 0x2B0
};
struct Object_1432EB3D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    Object_1432EB3D0_1* p20;                // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    int n68;                                // 0x68
    unsigned char n6C;                      // 0x6C
    char _unk0x6D[0x3];
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
};

extern char g_00000001481A1B38[];   // 0x00000001481A1B38
void* sub_000000014101C900(void*);   // 0x000000014101C900
void* sub_000000014101CAB0(void*);   // 0x000000014101CAB0
void* sub_000000014101CDE0(void*);   // 0x000000014101CDE0
void* sub_00000001432C8D40(void*, void*);   // 0x00000001432C8D40

// 0x00000001432EB3D0
void* sub_00000001432EB3D0(Object_1432EB3D0* pArg1, Object_1432EB3D0_1* pArg2)
{
    sub_00000001432C8D40(pArg1, pArg2);
    pArg1->p00 = g_00000001481A1B38;
    pArg1->p20 = pArg2;
    pArg1->p28 = &pArg2->n2B0;
    sub_000000014101CAB0(&pArg1->n30);
    sub_000000014101C900(&pArg1->n48);
    pArg1->n68 = 0;
    sub_000000014101CDE0(&pArg1->n6C);
    pArg1->p70 = nullptr;
    pArg1->p78 = nullptr;
    pArg1->p80 = &pArg2->n288;
    return pArg1;
}
