// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406AF9D0;
struct Object_1406AF9D0_1;
struct Object_1406AF9D0_1
{
    void* p00;                              // 0x00
    long long* p08;                         // 0x08
};
struct Object_1406AF9D0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void sub_00000001406B2AD0(void*, void*);   // 0x00000001406B2AD0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406AF9D0
void sub_00000001406AF9D0(Object_1406AF9D0_1* pArg1, Object_1406AF9D0* pArg2)
{
    if (pArg2->n10 == -1)
    {
        void* pLocal1 = pArg1->p00;
        Object_1406AF9D0* pLocal2 = pArg2;
        sub_00000001406B2AD0(pLocal1, &pLocal2);
        return;
    }
    ++*pArg1->p08;
}
