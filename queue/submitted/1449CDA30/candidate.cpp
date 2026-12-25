// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449CDA30;
struct Object_1449CDA30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144C6A590(void*, void*);   // 0x0000000144C6A590

// 0x00000001449CDA30
void* sub_00000001449CDA30(Object_1449CDA30* pArg1, void* pArg2)
{
    pArg1->n58 = 1;
    void* pLocal1 = sub_0000000140335550((void*)88, &pArg1->n00);
    sub_0000000144C6A590(pLocal1, pArg2);
    return pArg1;
}
