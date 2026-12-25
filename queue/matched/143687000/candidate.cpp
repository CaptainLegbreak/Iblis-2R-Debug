// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143687000;
struct Object_143687000_1;
struct Object_143687000_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x78];
};
struct Object_143687000
{
    char _unk0x00[0x6F8];
    unsigned long long n6F8;                // 0x6F8
    char _unk0x700[0x630];
    Object_143687000_1* pD30;               // 0xD30
};

void sub_0000000143686F50(void*);   // 0x0000000143686F50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143687000
void sub_0000000143687000(Object_143687000* pArg1, void* pArg2)
{
    for (unsigned long long nLocal1 = 0; nLocal1 < pArg1->n6F8; ++nLocal1)
    {
        Object_143687000_1* pLocal2 = &pArg1->pD30[nLocal1];
        if (pLocal2->p18 == pArg2)
        {
            sub_0000000143686F50(pLocal2);
            break;
        }
    }
}
