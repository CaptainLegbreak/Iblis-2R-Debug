// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416E2B30;
struct Object_1416E2B30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
};

void* sub_00000001416DCF40(void*, void*, void*);   // 0x00000001416DCF40
void* sub_00000001416DCFA0(void*, void*, void*);   // 0x00000001416DCFA0
void* sub_00000001416DD000(void*, void*, void*);   // 0x00000001416DD000

// 0x00000001416E2B30
void* sub_00000001416E2B30(void* pArg1, Object_1416E2B30* pArg2)
{
    void* pLocal1 = nullptr;
    pLocal1 = sub_00000001416DD000(pArg1, pLocal1, &pArg2->n00);
    pLocal1 = sub_00000001416DCF40(pArg1, pLocal1, &pArg2->n08);
    pLocal1 = sub_00000001416DCFA0(pArg1, pLocal1, &pArg2->n04);
    return pLocal1;
}
