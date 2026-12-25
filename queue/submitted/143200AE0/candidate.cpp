// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143200AE0;
struct Object_143200AE0
{
    int n00;                                // 0x00
    int _unk0x04;
};

void* sub_0000000143201080(void*, void*);   // 0x0000000143201080

// 0x0000000143200AE0
void* sub_0000000143200AE0(int nArg1, void* pArg2)
{
    Object_143200AE0 tLocal1;
    tLocal1.n00 = nArg1;
    return sub_0000000143201080((void*)*(long long*)&tLocal1, pArg2);
}
