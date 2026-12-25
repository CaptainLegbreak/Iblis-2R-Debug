// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143000DE0;
struct Object_143000DE0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x337];
    unsigned char n368;                     // 0x368
    char _unk0x369[0x27];
    float f390;                             // 0x390
};

void* sub_0000000142A99C10(void*, void*);   // 0x0000000142A99C10
void* sub_0000000143003B50(void*);   // 0x0000000143003B50
void* sub_0000000143003B80(void*);   // 0x0000000143003B80

// 0x0000000143000DE0
void* sub_0000000143000DE0(Object_143000DE0* pArg1)
{
    Object_143000DE0* pLocal1 = pArg1;
    sub_0000000142A99C10(pLocal1, nullptr);
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    sub_0000000143003B50(&pArg1->n30);
    sub_0000000143003B80(&pArg1->n368);
    pArg1->f390 = 0.0f;
    return pArg1;
}
