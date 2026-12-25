// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DC440;
struct Object_1432DC440_1;
struct Object_1432DC440_1
{
    char _unk0x00[0x1B8];
};
struct Object_1432DC440
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    Object_1432DC440_1 t30;                 // 0x30
    int n1E8;                               // 0x1E8
    int n1EC;                               // 0x1EC
    int n1F0;                               // 0x1F0
    char _unk0x1F4[0x4];
    void* p1F8;                             // 0x1F8
    void* p200;                             // 0x200
    void* p208;                             // 0x208
    unsigned char n210;                     // 0x210
};

extern char g_000000014819E178[];   // 0x000000014819E178
void* sub_0000000142C8E260(void*);   // 0x0000000142C8E260
void* sub_000000014327ED10(void*, void*);   // 0x000000014327ED10
void* sub_00000001432806B0(void*);   // 0x00000001432806B0

// 0x00000001432DC440
void* sub_00000001432DC440(Object_1432DC440* pArg1, void* pArg2, void* pArg3, Object_1432DC440_1* pArg4)
{
    sub_000000014327ED10(pArg1, sub_00000001432806B0(pArg2));
    pArg1->p00 = g_000000014819E178;
    pArg1->p20 = pArg2;
    pArg1->p28 = pArg3;
    pArg1->t30 = *pArg4;
    pArg1->n1E8 = 0;
    pArg1->n1EC = 0;
    pArg1->n1F0 = 0;
    pArg1->p1F8 = nullptr;
    pArg1->p200 = nullptr;
    pArg1->p208 = nullptr;
    sub_0000000142C8E260(&pArg1->n210);
    return pArg1;
}
