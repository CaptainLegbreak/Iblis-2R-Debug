// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14587A1E0;
struct Object_14587A1E0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

void sub_000000014587A860(void*, void*);   // 0x000000014587A860

// 0x000000014587A1E0
void* sub_000000014587A1E0(Object_14587A1E0* pArg1, long long nArg2)
{
    sub_000000014587A860(pArg1, (void*)nArg2);
    pArg1->n10 += nArg2;
    return pArg1;
}
