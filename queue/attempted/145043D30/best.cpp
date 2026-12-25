// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145043D30;
struct Object_145043D30
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20

// 0x0000000145043D30
void* sub_0000000145043D30(void* pArg1, Object_145043D30* pArg2, long long nArg3)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < nArg3; ++nLocal1)
    {
        if (sub_000000014034CF20(&pArg2[nLocal1], pArg1))
            return sub_000000014033DC20(&pArg2[nLocal1].n28);
    }
    return nullptr;
}
