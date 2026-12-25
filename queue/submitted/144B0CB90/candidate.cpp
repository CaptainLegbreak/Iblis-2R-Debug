// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0CB90;
struct Object_144B0CB90
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void sub_0000000144B0CA30(void*);   // 0x0000000144B0CA30

// 0x0000000144B0CB90
void sub_0000000144B0CB90(Object_144B0CB90* pArg1)
{
    pArg1->p20 = nullptr;
    sub_0000000144B0CA30(pArg1);
}
