// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D770D0;
struct Object_140D770D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

void sub_0000000140D7A330(void*, void*, void*, int, int, void*);   // 0x0000000140D7A330
// iblis: differs the function keeps 6 parameters

// 0x0000000140D770D0
void sub_0000000140D770D0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    Object_140D770D0 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    tLocal1.n08 = 0;
    sub_0000000140D7A330(pArg1, pArg2, pArg3, nArg4, nArg5, &tLocal1);
}
