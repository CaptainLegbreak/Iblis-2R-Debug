// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D820;
struct Object_142C92B70;
struct Object_142C92B70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3A7];
    void* p3B0;                             // 0x3B0
    unsigned char n3B8;                     // 0x3B8
    char _unk0x3B9[0x7];
    unsigned char n3C0;                     // 0x3C0
    char _unk0x3C1[0xF];
    void* p3D0;                             // 0x3D0
    void* p3D8;                             // 0x3D8
    void* p3E0;                             // 0x3E0
    unsigned char n3E8;                     // 0x3E8
    char _unk0x3E9[0x7];
    void* p3F0;                             // 0x3F0
    unsigned char n3F8;                     // 0x3F8
    char _unk0x3F9[0x5F];
    unsigned char n458;                     // 0x458
    unsigned char n459;                     // 0x459
    unsigned char n45A;                     // 0x45A
    unsigned char n45B;                     // 0x45B
    unsigned char n45C;                     // 0x45C
    unsigned char n45D;                     // 0x45D
    char _unk0x45E[0x2];
    int n460;                               // 0x460
    unsigned char n464;                     // 0x464
    unsigned char n465;                     // 0x465
};

void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142BAF220(void*, void*);   // 0x0000000142BAF220
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void* sub_0000000142C98010(void*);   // 0x0000000142C98010

// 0x0000000142C92B70
void* sub_0000000142C92B70(Object_142C92B70* pArg1)
{
    pArg1->p00 = nullptr;
    sub_0000000142C98010(&pArg1->n08);
    pArg1->p3B0 = nullptr;
    void* pLocal1 = &pArg1->n3B8;
    sub_0000000142BAF220(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n3C0;
    sub_0000000142B6DCD0(pLocal2, nullptr);
    pArg1->p3D0 = nullptr;
    pArg1->p3D8 = nullptr;
    pArg1->p3E0 = nullptr;
    void* pLocal3 = &pArg1->n3E8;
    sub_0000000142C86FC0(pLocal3, nullptr);
    pArg1->p3F0 = nullptr;
    sub_000000014101D820((Object_14101D820*)(&pArg1->n3F8));
    pArg1->n458 = 1;
    pArg1->n459 = 1;
    pArg1->n45A = 1;
    pArg1->n45B = 1;
    pArg1->n45C = 0;
    pArg1->n45D = 0;
    pArg1->n460 = 0;
    pArg1->n464 = 0;
    pArg1->n465 = 0;
    return pArg1;
}
