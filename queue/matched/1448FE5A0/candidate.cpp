// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448FE5A0;
struct Object_1448FE5A0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

void* sub_00000001448CA170(void*);   // 0x00000001448CA170
void* sub_00000001448CA1B0(void*);   // 0x00000001448CA1B0
void* sub_0000000144905620(void*, void*);   // 0x0000000144905620
void* sub_0000000144C46B30(void*, void*);   // 0x0000000144C46B30

// 0x00000001448FE5A0
void* sub_00000001448FE5A0(Object_1448FE5A0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144C46B30(pLocal1, sub_00000001448CA1B0(pArg3));
    void* pLocal2 = &pArg1->n28;
    sub_0000000144905620(pLocal2, sub_00000001448CA170(pArg4));
    return pArg1;
}
