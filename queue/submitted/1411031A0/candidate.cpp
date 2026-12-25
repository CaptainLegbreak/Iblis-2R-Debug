// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411031A0;
struct Object_1411031A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
};

void* sub_00000001410BD220(void*);   // 0x00000001410BD220

// 0x00000001411031A0
void* sub_00000001411031A0(Object_1411031A0* pArg1)
{
    sub_00000001410BD220(&pArg1->n00);
    pArg1->p28 = nullptr;
    return pArg1;
}
