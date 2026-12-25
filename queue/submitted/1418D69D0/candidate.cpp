// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D69D0;
struct Object_1418D69D0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

bool sub_00000001418D18C0(void*, void*);   // 0x00000001418D18C0

// 0x00000001418D69D0
void* sub_00000001418D69D0(Object_1418D69D0* pArg1, long long nArg2, unsigned char* pArg3)
{
    if (sub_00000001418D18C0(pArg1, (void*)nArg2))
    {
        pArg1->n10 -= nArg2 << 3;
        *pArg3 = 1;
        return (void*)pArg1->n10;
    }
    else
    {
        *pArg3 = 0;
        return nullptr;
    }
}
