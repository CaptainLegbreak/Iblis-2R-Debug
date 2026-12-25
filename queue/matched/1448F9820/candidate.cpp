// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448F9820;
struct Object_1448F9820_1;
struct Object_1448F9820_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
};
struct Object_1448F9820
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
};

void* sub_00000001448FF930(void*, void*);   // 0x00000001448FF930
void* sub_0000000144905620(void*, void*);   // 0x0000000144905620
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650
void* sub_0000000144B95D90(void*, void*);   // 0x0000000144B95D90

// 0x00000001448F9820
void* sub_00000001448F9820(Object_1448F9820* pArg1, Object_1448F9820_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144B4C650(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n30;
    sub_0000000144B95D90(pLocal2, &pArg2->n30);
    void* pLocal3 = &pArg1->n58;
    sub_00000001448FF930(pLocal3, &pArg2->n58);
    void* pLocal4 = &pArg1->n70;
    sub_0000000144905620(pLocal4, &pArg2->n70);
    return pArg1;
}
