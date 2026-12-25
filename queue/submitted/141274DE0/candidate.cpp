// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141274DE0;
struct Object_141274DE0
{
    char _unk0x00[0x420];
};

void* sub_0000000141265430(void*);   // 0x0000000141265430
void* sub_00000001412BE700(void*, void*);   // 0x00000001412BE700
void sub_00000001412CDE70(void*);   // 0x00000001412CDE70
void* sub_00000001412D0A10(void*, void*);   // 0x00000001412D0A10

// 0x0000000141274DE0
void sub_0000000141274DE0(void* pArg1, void* pArg2)
{
    Object_141274DE0 tLocal1;
    sub_00000001412BE700(&tLocal1, sub_0000000141265430(pArg1));
    sub_00000001412D0A10(pArg1, sub_0000000141265430(pArg2));
    sub_00000001412D0A10(pArg2, sub_0000000141265430(&tLocal1));
    sub_00000001412CDE70(&tLocal1);
}
