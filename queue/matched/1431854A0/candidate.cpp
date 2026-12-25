// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431854A0;
struct Object_1431854A0
{
    void* _unk0x00[2];
};

void* sub_00000001403EE580(void*);   // 0x00000001403EE580
void* sub_0000000143187050(void*, unsigned char);   // 0x0000000143187050

// 0x00000001431854A0
void* sub_00000001431854A0(long long nArg1, unsigned char* pArg2)
{
    Object_1431854A0 tLocal1;
    return sub_00000001403EE580((void*)(nArg1 ^ (long long)sub_0000000143187050(&tLocal1, *pArg2)));
}
