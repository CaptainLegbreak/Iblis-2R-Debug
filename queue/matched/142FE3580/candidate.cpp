// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE3580;
struct Object_142FE3580
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};

bool sub_0000000142CC47B0(void*, int);   // 0x0000000142CC47B0
bool sub_0000000142FE4760(void*, int);   // 0x0000000142FE4760
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142FE3580
void* sub_0000000142FE3580(Object_142FE3580* pArg1)
{
    ++pArg1->n10;
    for (; pArg1->n10 < pArg1->n08; ++pArg1->n10)
    {
        void* pLocal1;
        void* pLocal2;
        if ((pLocal2 = pArg1->p00, sub_0000000142CC47B0(pLocal2, pArg1->n10)) || (pLocal1 = pArg1->p00, sub_0000000142FE4760(pLocal1, pArg1->n10)))
            break;
    }
    return pArg1;
}
