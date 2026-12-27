// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14339C520;
struct Object_14339C520
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

bool sub_0000000143353A90(void*, void*);   // 0x0000000143353A90
// iblis: differs its result is read at the size this caller uses
void sub_00000001433A7D50(void*, void*, int);   // 0x00000001433A7D50
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014339C520
void sub_000000014339C520(Object_14339C520* pArg1, void* context)
{
    long long dirty = pArg1->n08;
    while (dirty != 0)
    {
        int slot;
        sub_0000000143353A90(&slot, (void*)dirty);
        dirty &= dirty - 1;
        sub_00000001433A7D50(pArg1, context, slot);
    }
    pArg1->n00 |= pArg1->n08;
    pArg1->n08 = 0;
}
