// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144025F00;
struct Object_144025F00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

void* sub_00000001440238D0(void*, void*);   // 0x00000001440238D0
void* sub_0000000144025FA0(void*, void*, void*);   // 0x0000000144025FA0

// 0x0000000144025F00
void* sub_0000000144025F00(void* pArg1, void* pArg2)
{
    Object_144025F00 tLocal1;
    sub_0000000144025FA0(pArg1, &tLocal1, pArg2);
    void* pLocal2 = sub_00000001440238D0(tLocal1.p00, tLocal1.p08);
    return pLocal2;
}
