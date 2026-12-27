// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DBB630;
struct Object_143DBB630
{
    unsigned char n00;                      // 0x00
};

bool bcAtomicCompareExchangeStrong(void*, void*, void*, int, int);   // 0x0000000140343890
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143DBB630
bool sub_0000000143DBB630(Object_143DBB630* pArg1, void* e, int d, int m)
{
    return bcAtomicCompareExchangeStrong(&pArg1->n00, e, &d, m, 5);
}
