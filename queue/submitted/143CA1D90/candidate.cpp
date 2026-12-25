// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CA1D90;
struct Object_143CA1D90
{
    char _unk0x00[0x558D50];
    unsigned char n558D50;                  // 0x558D50
};

bool sub_0000000143CA6FF0(void*, void*);   // 0x0000000143CA6FF0
void sub_0000000143CAE5F0(void*, int);   // 0x0000000143CAE5F0

// 0x0000000143CA1D90
void sub_0000000143CA1D90(Object_143CA1D90* pArg1, int nArg2)
{
    if (sub_0000000143CA6FF0(&pArg1->n558D50, nullptr))
    {
        void* pLocal1 = &pArg1->n558D50;
        sub_0000000143CAE5F0(pLocal1, nArg2);
    }
}
