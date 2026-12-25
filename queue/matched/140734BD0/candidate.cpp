// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140734BD0;
struct Object_140734BD0
{
    void* _unk0x00[56];
};

int sub_00000001407357F0(void*, void*);   // 0x00000001407357F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140734BD0
void* sub_0000000140734BD0(Object_140734BD0* pArg1, Object_140734BD0* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        Object_140734BD0 tLocal1;
        tLocal1 = *pArg1;
        if (sub_00000001407357F0(&nArg3, &tLocal1))
            break;
    }
    return pArg1;
}
