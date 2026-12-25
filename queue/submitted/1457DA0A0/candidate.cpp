// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457DA0A0;
struct Object_1457DA0A0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* sub_00000001457D6D90(void*, void*, void*);   // 0x00000001457D6D90
void* sub_00000001457D6E70(void*, void*);   // 0x00000001457D6E70

// 0x00000001457DA0A0
void* sub_00000001457DA0A0(void* pArg1, void* pArg2, double dArg3, double dArg4, Object_1457DA0A0* pArg5)
{
    void* pLocal1 = &pArg5->n01;
    sub_00000001457D6D90(pArg2, sub_00000001457D6E70(&dArg3, &dArg4), &pLocal1);
    return pArg2;
}
