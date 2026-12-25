// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C96530;
struct Object_142C96530
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    char _unk0x58[0x8];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x3A7];
    void* p408;                             // 0x408
    void* p410;                             // 0x410
    void* p418;                             // 0x418
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142BAF220(void*, void*);   // 0x0000000142BAF220
void* sub_0000000142C98010(void*);   // 0x0000000142C98010

// 0x0000000142C96530
void* sub_0000000142C96530(Object_142C96530* pArg1)
{
    pArg1->p00 = nullptr;
    void* pLocal1 = &pArg1->n08;
    sub_0000000142B6DCD0(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n18;
    sub_0000000142B6DCD0(pLocal2, nullptr);
    void* pLocal3 = &pArg1->n28;
    sub_0000000142BAF220(pLocal3, nullptr);
    void* pLocal4 = &pArg1->n30;
    sub_0000000142BAF220(pLocal4, nullptr);
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->p50 = nullptr;
    sub_0000000142C98010(&pArg1->n60);
    pArg1->p408 = nullptr;
    pArg1->p410 = nullptr;
    pArg1->p418 = nullptr;
    return pArg1;
}
