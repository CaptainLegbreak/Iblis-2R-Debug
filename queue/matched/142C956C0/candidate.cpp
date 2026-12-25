// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C95420;
struct Object_142C956C0;
struct Object_142C956C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x3F];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x7];
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x3A7];
    unsigned char n470;                     // 0x470
    char _unk0x471[0x3A7];
    unsigned char n818;                     // 0x818
    char _unk0x819[0x3A7];
    unsigned char nBC0;                     // 0xBC0
    char _unk0xBC1[0x3A7];
    void* pF68;                             // 0xF68
    void* pF70;                             // 0xF70
    void* pF78;                             // 0xF78
};

extern char g_00000001479BD500[];   // 0x00000001479BD500
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142C86E80(void*, void*);   // 0x0000000142C86E80
void* sub_0000000142C95420(Object_142C95420*);   // 0x0000000142C95420
void* sub_0000000142C95550(void*);   // 0x0000000142C95550
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0
void* sub_0000000142C98010(void*);   // 0x0000000142C98010

// 0x0000000142C956C0
void* sub_0000000142C956C0(Object_142C956C0* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD500;
    sub_0000000142C95550(&pArg1->n08);
    sub_0000000142C95420((Object_142C95420*)(&pArg1->n58));
    pArg1->n98 = 0;
    void* pLocal1 = &pArg1->nA0;
    sub_0000000142B6DCD0(pLocal1, nullptr);
    void* pLocal2 = &pArg1->nB0;
    sub_0000000142C86E80(pLocal2, nullptr);
    pArg1->pB8 = nullptr;
    pArg1->pC0 = nullptr;
    sub_0000000142C98010(&pArg1->nC8);
    sub_0000000142C98010(&pArg1->n470);
    sub_0000000142C98010(&pArg1->n818);
    sub_0000000142C98010(&pArg1->nBC0);
    pArg1->pF68 = nullptr;
    pArg1->pF70 = nullptr;
    pArg1->pF78 = nullptr;
    return pArg1;
}
