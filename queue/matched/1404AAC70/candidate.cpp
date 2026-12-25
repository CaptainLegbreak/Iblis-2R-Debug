// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_1404AAC70_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_1404AAC70
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x00000001404AAC70
void* sub_00000001404AAC70(Object_1404AAC70* pArg1, Object_1404AAC70_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n08);
    return pArg1;
}
