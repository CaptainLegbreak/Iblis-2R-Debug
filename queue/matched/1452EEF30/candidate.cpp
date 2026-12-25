// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452EEF30;
struct Object_1452EEF30
{
    void* _unk0x00[2];
};

void* sub_00000001452F02A0(void*, void*);   // 0x00000001452F02A0
double sub_00000001452F3F20(void*);   // 0x00000001452F3F20

// 0x00000001452EEF30
void* sub_00000001452EEF30(double* pArg1, void* pArg2, void* pArg3)
{
    Object_1452EEF30 tLocal1;
    *pArg1 = sub_00000001452F3F20(sub_00000001452F02A0(&tLocal1, pArg2));
    return pArg1;
}
