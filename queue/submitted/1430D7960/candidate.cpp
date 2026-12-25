// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430D7960;
struct Object_1430D7960
{
    char _unk0x00[0x20];
};

void* sub_00000001430D8860(void*, void*);   // 0x00000001430D8860
void* sub_00000001430D90B0(void*);   // 0x00000001430D90B0
void* sub_00000001430D9200(void*);   // 0x00000001430D9200
void* sub_00000001430D9F40(void*, void*);   // 0x00000001430D9F40

// 0x00000001430D7960
void* sub_00000001430D7960(void** pArg1, Object_1430D7960* pArg2, Object_1430D7960* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001430D9200(&pArg4), ++pArg2)
    {
        void* pLocal1 = sub_00000001430D9F40(&pArg5, pArg2);
        sub_00000001430D8860(sub_00000001430D90B0(&pArg4), &pLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
