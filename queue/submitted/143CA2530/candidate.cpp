// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CA2530;
struct Object_143CA2530
{
    char _unk0x00[0x50CFE0];
    void* p50CFE0;                          // 0x50CFE0
};

void* sub_00000001403622E0(void*);   // 0x00000001403622E0

// 0x0000000143CA2530
void sub_0000000143CA2530(Object_143CA2530* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001403622E0((void*)(long long)nArg2);
    pArg1->p50CFE0 = pLocal1;
}
