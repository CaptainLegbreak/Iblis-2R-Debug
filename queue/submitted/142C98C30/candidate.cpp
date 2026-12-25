// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C98C30;
struct Object_14327BF10;
struct Object_142C98C30
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x67];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x4F];
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x7F];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x3F];
    int n188;                               // 0x188
    int n18C;                               // 0x18C
    int n190;                               // 0x190
    int n194;                               // 0x194
    int n198;                               // 0x198
    int n19C;                               // 0x19C
    int n1A0;                               // 0x1A0
    int n1A4;                               // 0x1A4
    float f1A8;                             // 0x1A8
    float f1AC;                             // 0x1AC
    float f1B0;                             // 0x1B0
    float f1B4;                             // 0x1B4
    float f1B8;                             // 0x1B8
    char _unk0x1BC[0xC];
    void* p1C8;                             // 0x1C8
    void* p1D0;                             // 0x1D0
    void* p1D8;                             // 0x1D8
    unsigned char n1E0;                     // 0x1E0
};

extern char g_00000001479BD818[];   // 0x00000001479BD818
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014101DA00(void*);   // 0x000000014101DA00
void* sub_0000000142B6DDA0(void*);   // 0x0000000142B6DDA0
void* sub_0000000142C86F80(void*);   // 0x0000000142C86F80
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0
void* sub_000000014327BF10(Object_14327BF10*);   // 0x000000014327BF10

// 0x0000000142C98C30
void* sub_0000000142C98C30(Object_142C98C30* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD818;
    sub_000000014327BF10((Object_14327BF10*)(&pArg1->n08));
    sub_000000014101DA00(&pArg1->n70);
    pArg1->pC0 = nullptr;
    VectorConstructorIterator(&pArg1->nC8, 16, 8, (void(*)(void*))sub_0000000142B6DDA0);
    VectorConstructorIterator(&pArg1->n148, 8, 8, (void(*)(void*))sub_0000000142C86F80);
    pArg1->n188 = 0;
    pArg1->n18C = 0;
    pArg1->n190 = 0;
    pArg1->n194 = 0;
    pArg1->n198 = 0;
    pArg1->n19C = 0;
    pArg1->n1A0 = 0;
    pArg1->n1A4 = 0;
    pArg1->f1A8 = -1.0f;
    pArg1->f1AC = -1.0f;
    pArg1->f1B0 = -1.0f;
    pArg1->f1B4 = -1.0f;
    pArg1->f1B8 = -1.0f;
    pArg1->p1C8 = nullptr;
    pArg1->p1D0 = nullptr;
    pArg1->p1D8 = nullptr;
    void* pLocal1 = &pArg1->n1E0;
    sub_0000000142C86FC0(pLocal1, nullptr);
    return pArg1;
}
