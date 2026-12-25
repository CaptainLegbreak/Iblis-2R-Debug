// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145810180;
struct Object_145810180
{
    char _unk0x00[0x8];
    double d08;                             // 0x08
};

void* sub_00000001458101C0(void*);   // 0x00000001458101C0

// 0x0000000145810180
void* sub_0000000145810180(Object_145810180* pArg1)
{
    sub_00000001458101C0(pArg1);
    pArg1->d08 = 0.0;
    return pArg1;
}
