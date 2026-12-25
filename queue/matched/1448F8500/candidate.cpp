// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448F8500;
struct Object_1448F8500_1;
struct Object_1448F8500_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};
struct Object_1448F8500
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};

void* sub_0000000144905620(void*, void*);   // 0x0000000144905620
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650
void* sub_0000000144B95D90(void*, void*);   // 0x0000000144B95D90

// 0x00000001448F8500
void* sub_00000001448F8500(Object_1448F8500* pArg1, Object_1448F8500_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144B4C650(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n30;
    sub_0000000144B95D90(pLocal2, &pArg2->n30);
    void* pLocal3 = &pArg1->n58;
    sub_0000000144905620(pLocal3, &pArg2->n58);
    return pArg1;
}
