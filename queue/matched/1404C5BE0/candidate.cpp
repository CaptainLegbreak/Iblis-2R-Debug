// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404C5BE0;
struct Object_1404C5BE0
{
    char _unk0x00[0x1350];
    unsigned char n1350;                    // 0x1350
};

void* sub_00000001404CA190(void*);   // 0x00000001404CA190

// 0x00000001404C5BE0
void* sub_00000001404C5BE0(Object_1404C5BE0* pArg1)
{
    return sub_00000001404CA190(&pArg1->n1350);
}
