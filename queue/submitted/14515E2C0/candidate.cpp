// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14515E2C0;
struct Object_14515E2C0
{
    char _unk0x00[0x48];
    double d48;                             // 0x48
};

void sub_000000014515DA90(void*);   // 0x000000014515DA90

// 0x000000014515E2C0
void sub_000000014515E2C0(Object_14515E2C0* pArg1, double dArg2)
{
    sub_000000014515DA90(pArg1);
    pArg1->d48 = dArg2;
}
