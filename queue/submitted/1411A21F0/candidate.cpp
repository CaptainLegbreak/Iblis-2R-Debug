// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411A21F0;
struct Object_1411A21F0
{
    char _unk0x00[0x18];
    long long* p18;                         // 0x18
};

void* sub_00000001413DF590(void*);   // 0x00000001413DF590
void sub_0000000141400440(void*, int, int);   // 0x0000000141400440

// 0x00000001411A21F0
void sub_00000001411A21F0(Object_1411A21F0** pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (long long nLocal1 = *(*pArg1)->p18; nLocal1 != 0; --nLocal1)
    {
        long long nLocal2 = nLocal1 - 1;
        int nLocal3 = ((int*)sub_00000001413DF590(pArg2))[nLocal2];
        sub_0000000141400440(pArg3, ((int*)sub_00000001413DF590(pArg3))[nLocal2], nLocal3);
        sub_0000000141400440(pArg4, ((int*)sub_00000001413DF590(pArg4))[nLocal2], nLocal3);
    }
}
