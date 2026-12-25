// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416B5C60;
struct Object_1416B5C60
{
    char _unk0x00[0x2A0];
    void* p2A0;                             // 0x2A0
};

void* sub_00000001407BC9C0(void*, int);   // 0x00000001407BC9C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001408AE9B0(void*);   // 0x00000001408AE9B0

// 0x00000001416B5C60
void* sub_00000001416B5C60(Object_1416B5C60* pArg1, int nArg2)
{
    void* pLocal1;
    if (pArg1->p2A0)
    {
        void* pLocal2 = pArg1->p2A0;
        pLocal1 = sub_00000001408AE9B0(sub_00000001407BC9C0(pLocal2, nArg2));
    }
    else
        pLocal1 = nullptr;
    return pLocal1;
}
