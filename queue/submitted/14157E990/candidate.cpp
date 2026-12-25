// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14157E990;
struct Object_14157E990
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned long long n48;                 // 0x48
    long long n50;                          // 0x50
};

void* sub_000000014157C950(void*);   // 0x000000014157C950
void* sub_000000014157DCA0(void*, void*);   // 0x000000014157DCA0
void sub_000000014157E840(void*);   // 0x000000014157E840
void* sub_000000014157FA90(void*);   // 0x000000014157FA90

// 0x000000014157E990
void* sub_000000014157E990(Object_14157E990* pArg1)
{
    unsigned long long nLocal1 = pArg1->n48 + pArg1->n50;
    if (pArg1->n48 == 0 || (unsigned long long)sub_000000014157FA90(&pArg1->n10) < nLocal1)
        return nullptr;
    long long nLocal2 = 0;
    while ((unsigned long long)sub_000000014157FA90(&pArg1->n10) > pArg1->n48)
    {
        void* pLocal3 = &pArg1->n10;
        sub_000000014157DCA0(pLocal3, sub_000000014157C950(&pArg1->n30));
        sub_000000014157E840(&pArg1->n30);
        ++nLocal2;
    }
    return (void*)nLocal2;
}
