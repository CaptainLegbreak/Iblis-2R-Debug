// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14488DDF0;
struct Object_14488DDF0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_00000001448A9680(void*);   // 0x00000001448A9680
void sub_0000000144A76840(void*, int);   // 0x0000000144A76840

// 0x000000014488DDF0
void sub_000000014488DDF0(Object_14488DDF0* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001448A9680(&pArg1->n28);
    sub_0000000144A76840(pLocal1, nArg2);
}
