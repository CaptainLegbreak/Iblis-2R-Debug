// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C35B0;
struct Object_1442C35B0_1;
struct Object_1442C35B0_1
{
    char _unk0x00[0x3];
};
struct Object_1442C35B0
{
    char _unk0x00[0x776];
    Object_1442C35B0_1 at776[1];            // 0x776
};

void sub_00000001443CE6C0(void*, void*);   // 0x00000001443CE6C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001442C35B0
void sub_00000001442C35B0(Object_1442C35B0* pArg1, void* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 7; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < 3; ++nLocal2)
        {
            sub_00000001443CE6C0(pArg2, (void*)((long long)(&pArg1->at776[nLocal1]) + (long long)nLocal2));
        }
    }
}
