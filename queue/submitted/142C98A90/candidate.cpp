// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C98A90;
struct Object_142C98A90
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x5FF];
    unsigned char n638;                     // 0x638
    char _unk0x639[0x7];
    void* p640;                             // 0x640
    char _unk0x648[0x8];
    void* p650;                             // 0x650
    void* p658;                             // 0x658
    void* p660;                             // 0x660
    void* p668;                             // 0x668
    void* p670;                             // 0x670
    void* p678;                             // 0x678
    unsigned char n680;                     // 0x680
    char _unk0x681[0x3A7];
    void* pA28;                             // 0xA28
    int nA30;                               // 0xA30
};

extern char g_00000001479BD2F0[];   // 0x00000001479BD2F0
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0
void* sub_0000000142C98010(void*);   // 0x0000000142C98010
void* sub_00000001430E0820(void*);   // 0x00000001430E0820

// 0x0000000142C98A90
void* sub_0000000142C98A90(Object_142C98A90* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD2F0;
    void* pLocal1 = &pArg1->n08;
    sub_0000000142B6DCD0(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n18;
    sub_0000000142B6DCD0(pLocal2, nullptr);
    void* pLocal3 = &pArg1->n28;
    sub_0000000142B6DCD0(pLocal3, nullptr);
    sub_00000001430E0820(&pArg1->n38);
    void* pLocal4 = &pArg1->n638;
    sub_0000000142C86F30(pLocal4, nullptr);
    pArg1->p640 = nullptr;
    pArg1->p650 = nullptr;
    pArg1->p658 = nullptr;
    pArg1->p660 = nullptr;
    pArg1->p668 = nullptr;
    pArg1->p670 = nullptr;
    pArg1->p678 = nullptr;
    sub_0000000142C98010(&pArg1->n680);
    pArg1->pA28 = nullptr;
    pArg1->nA30 = 3;
    return pArg1;
}
