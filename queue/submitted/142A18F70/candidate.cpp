// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A18F70;
struct Object_142A18F70
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

bool sub_0000000142A2C870(void*, void*);   // 0x0000000142A2C870

// 0x0000000142A18F70
bool sub_0000000142A18F70(Object_142A18F70* pArg1, void* pArg2)
{
    return sub_0000000142A2C870(pArg1->p18, pArg2);
}
