// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6A420;
struct Object_143C6A420_1;
struct Object_143C6A420_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x57];
    void* p80;                              // 0x80
    unsigned char n88;                      // 0x88
};
struct Object_143C6A420
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x57];
    void* p80;                              // 0x80
    unsigned char n88;                      // 0x88
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014168FB60(void*, void*);   // 0x000000014168FB60
void* sub_0000000143C6A8B0(void*, void*);   // 0x0000000143C6A8B0

// 0x0000000143C6A420
void* sub_0000000143C6A420(Object_143C6A420* pArg1, Object_143C6A420_1* pArg2)
{
    Object_143C6A420* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_000000014168FB60(pLocal2, &pArg2->n28);
    pArg1->p80 = pArg2->p80;
    void* pLocal3 = &pArg1->n88;
    sub_0000000143C6A8B0(pLocal3, &pArg2->n88);
    return pArg1;
}
