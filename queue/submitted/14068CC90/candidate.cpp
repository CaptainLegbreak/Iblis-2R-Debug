// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014068CC60_Object
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

bool sub_0000000140388CB0(void*, void*);   // 0x0000000140388CB0
void sub_000000014068D190(sub_000000014068CC60_Object*);   // 0x000000014068D190

// 0x000000014068CC90
bool sub_000000014068CC90(sub_000000014068CC60_Object* pArg1)
{
    sub_000000014068D190(pArg1);
    return sub_0000000140388CB0(pArg1->p10, pArg1->p18);
}
