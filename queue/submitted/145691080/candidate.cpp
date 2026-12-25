// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145691080;
struct Object_145691080
{
    void* _unk0x00[10];
};

bool sub_0000000143BCD610(void*);   // 0x0000000143BCD610
bool sub_0000000145691020(void*, void*);   // 0x0000000145691020
void* sub_0000000145692650(void*, void*);   // 0x0000000145692650
void sub_00000001456DD1B0(void*);   // 0x00000001456DD1B0

// 0x0000000145691080
bool sub_0000000145691080(void* pArg1, void* pArg2)
{
    Object_145691080 tLocal1;
    sub_0000000145692650(&tLocal1, pArg2);
    bool bLocal2 = sub_0000000145691020(pArg1, &tLocal1) && sub_0000000143BCD610(&tLocal1);
    sub_00000001456DD1B0(&tLocal1);
    return bLocal2;
}
