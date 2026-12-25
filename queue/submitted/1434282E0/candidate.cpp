// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434282E0;
struct Object_1434282E0
{
    int n00;                                // 0x00
    int _unk0x04;
};

void sub_0000000143428640(void*, void*, void*, void*);   // 0x0000000143428640
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434282E0
void sub_00000001434282E0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_1434282E0 tLocal1;
    tLocal1.n00 = nArg2;
    sub_0000000143428640(pArg1, (void*)*(long long*)&tLocal1, pArg3, pArg4);
}
