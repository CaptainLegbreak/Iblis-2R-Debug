// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457B8720;
struct Object_1457B8720
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001457B8830(void*, void*);   // 0x00000001457B8830
void* sub_00000001457BB870(void*);   // 0x00000001457BB870
void* sub_00000001457BB8A0(void*);   // 0x00000001457BB8A0
void* sub_00000001457BD320(void*, void*);   // 0x00000001457BD320

// 0x00000001457B8720
void* sub_00000001457B8720(Object_1457B8720* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001457B8830(pArg1, sub_00000001457BB8A0(pArg3));
    void* pLocal1 = &pArg1->n10;
    sub_00000001457BD320(pLocal1, sub_00000001457BB870(pArg2));
    return pArg1;
}
