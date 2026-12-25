// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C89470;
struct Object_143C89470
{
    char _unk0x00[0xF0];
};

void* sub_0000000143C89600(void*);   // 0x0000000143C89600

// 0x0000000143C89470
void* sub_0000000143C89470(long long* pArg1, long long nArg2)
{
    return &((Object_143C89470*)sub_0000000143C89600(pArg1))[(unsigned long long)(*pArg1 + nArg2) % 17];
}
