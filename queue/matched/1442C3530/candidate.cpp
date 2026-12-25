// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C3530;
struct Object_1442C3530
{
    char _unk0x00[0x76E];
    short an76E[1];                         // 0x76E
};

void sub_00000001443CE6C0(void*, void*);   // 0x00000001443CE6C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001442C3530
void sub_00000001442C3530(Object_1442C3530* pArg1, void* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 4; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < 2; ++nLocal2)
        {
            sub_00000001443CE6C0(pArg2, (void*)((long long)(&pArg1->an76E[nLocal1]) + (long long)nLocal2));
        }
    }
}
