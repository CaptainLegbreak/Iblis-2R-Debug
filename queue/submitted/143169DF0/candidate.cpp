// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143169CC0_Arg2;
struct Object_143169DF0;
struct Object_143169CC0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_143169DF0
{
    char _unk0x00[0x28];
};

void* sub_0000000143169CC0(void*, Object_143169CC0_Arg2);   // 0x0000000143169CC0
void* sub_000000014316AE50(void*);   // 0x000000014316AE50
void sub_000000014316BC40(void*);   // 0x000000014316BC40
void sub_000000014316E010(void*, void*);   // 0x000000014316E010

// 0x0000000143169DF0
void* sub_0000000143169DF0(void* pArg1, void* pArg2)
{
    Object_143169DF0 tLocal1;
    void* pLocal2 = sub_0000000143169CC0(&tLocal1, *(Object_143169CC0_Arg2*)sub_000000014316AE50(pArg2));
    sub_000000014316E010(pLocal2, pArg1);
    sub_000000014316BC40(&tLocal1);
    return pArg1;
}
