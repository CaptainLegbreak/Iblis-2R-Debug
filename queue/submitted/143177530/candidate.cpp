// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143177530;
struct Object_143177530
{
    void* _unk0x00[2];
};

void* sub_00000001403EE580(void*);   // 0x00000001403EE580
void* sub_0000000140564F50(void*, void*);   // 0x0000000140564F50

// 0x0000000143177530
void* sub_0000000143177530(long long nArg1, void* pArg2)
{
    Object_143177530 tLocal1;
    return sub_00000001403EE580((void*)(nArg1 ^ (long long)sub_0000000140564F50(&tLocal1, pArg2)));
}
