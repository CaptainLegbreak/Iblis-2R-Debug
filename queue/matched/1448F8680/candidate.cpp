// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448F8680;
struct Object_1448F8680
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};

void* sub_00000001448CA170(void*);   // 0x00000001448CA170
void* sub_0000000144905620(void*, void*);   // 0x0000000144905620
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650
void* sub_0000000144B95D90(void*, void*);   // 0x0000000144B95D90

// 0x00000001448F8680
void* sub_00000001448F8680(Object_1448F8680* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144B4C650(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n30;
    sub_0000000144B95D90(pLocal2, pArg4);
    void* pLocal3 = &pArg1->n58;
    sub_0000000144905620(pLocal3, sub_00000001448CA170(pArg5));
    return pArg1;
}
