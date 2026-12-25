// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408733B0;
struct Object_1408733B0
{
    char _unk0x00[0x10];
};

void sub_0000000140872BE0(void*, void*);   // 0x0000000140872BE0
void* sub_0000000140873100(void*, void*);   // 0x0000000140873100
bool sub_0000000140873FE0(void*, void*, void*);   // 0x0000000140873FE0

// 0x00000001408733B0
void* sub_00000001408733B0(Object_1408733B0* pArg1, Object_1408733B0* pArg2, void** pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_1408733B0* pLocal1 = pArg1;
        sub_0000000140872BE0(&pLocal1, (void*)((long long)sub_0000000140873100(pArg1, pArg2) / 2));
        if (sub_0000000140873FE0(&nArg4, pLocal1, *pArg3))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}
