// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F5450;
struct Object_1432F5450
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void sub_00000001432E9CF0(void*, void*);   // 0x00000001432E9CF0

// 0x00000001432F5450
void sub_00000001432F5450(void* pArg1, Object_1432F5450* pArg2, void* pArg3)
{
    Object_1432F5450* pLocal1 = pArg2;
    sub_00000001432E9CF0(&pLocal1->n38, pArg3);
}
