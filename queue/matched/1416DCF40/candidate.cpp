// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416DCF40;
struct Object_1416DCF40
{
    char _unk0x00;
};

void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_00000001403EE580(void*);   // 0x00000001403EE580

// 0x00000001416DCF40
void* sub_00000001416DCF40(void* pArg1, long long nArg2, void* pArg3)
{
    Object_1416DCF40 tLocal1 = {};
    return sub_00000001403EE580((void*)(nArg2 ^ (long long)sub_00000001403ED120(&tLocal1, pArg3)));
}
