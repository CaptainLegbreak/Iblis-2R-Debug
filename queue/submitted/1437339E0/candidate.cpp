// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437339E0;
struct Object_1437339E0
{
    char _unk0x00[0x108B8];
    unsigned char n108B8;                   // 0x108B8
    unsigned char n108B9;                   // 0x108B9
    char _unk0x108BA[0x16];
    void* p108D0;                           // 0x108D0
};

void sub_000000014372FF30(void*);   // 0x000000014372FF30
void sub_0000000143733920(void*, unsigned char);   // 0x0000000143733920
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001437339E0
void sub_00000001437339E0(Object_1437339E0* pArg1, unsigned char nArg2)
{
    if (pArg1->n108B8 == nArg2)
    {
        sub_0000000143733920(pArg1, nArg2);
        return;
    }
    if (pArg1->n108B9 == nArg2)
    {
        pArg1->n108B9 = 0;
        if (pArg1->p108D0)
        {
            void* pLocal1 = pArg1->p108D0;
            pArg1->p108D0 = nullptr;
            sub_000000014372FF30(pLocal1);
        }
    }
}
