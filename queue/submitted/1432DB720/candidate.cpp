// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DB6D0;
struct Object_1432DB720;
struct Object_1432DB720
{
    char _unk0x00[0x40];
    long long n40;                          // 0x40
};

void* sub_00000001432DB6D0(Object_1432DB6D0*);   // 0x00000001432DB6D0

// 0x00000001432DB720
void* sub_00000001432DB720(Object_1432DB720* pArg1)
{
    return (void*)(pArg1->n40 * (long long)sub_00000001432DB6D0((Object_1432DB6D0*)pArg1));
}
