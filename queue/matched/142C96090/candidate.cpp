// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C96090;
struct Object_142C96090
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x607];
    void* p638;                             // 0x638
    void* p640;                             // 0x640
    void* p648;                             // 0x648
    void* p650;                             // 0x650
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142BAF220(void*, void*);   // 0x0000000142BAF220
void* sub_00000001430E0820(void*);   // 0x00000001430E0820

// 0x0000000142C96090
void* sub_0000000142C96090(Object_142C96090* pArg1)
{
    pArg1->p00 = nullptr;
    void* pLocal1 = &pArg1->n08;
    sub_0000000142B6DCD0(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n18;
    sub_0000000142BAF220(pLocal2, nullptr);
    void* pLocal3 = &pArg1->n20;
    sub_0000000142B6DCD0(pLocal3, nullptr);
    sub_00000001430E0820(&pArg1->n30);
    pArg1->p638 = nullptr;
    pArg1->p640 = nullptr;
    pArg1->p648 = nullptr;
    pArg1->p650 = nullptr;
    return pArg1;
}
