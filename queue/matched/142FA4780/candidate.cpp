// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FA4780;
struct Object_142FA4780
{
    char _unk0x00[0xE0];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0xAF];
    int n190;                           // 0x190
};

void* sub_00000001410631F0(void*, void*);   // 0x00000001410631F0
void* sub_0000000142D3BDF0(void*, void*);   // 0x0000000142D3BDF0

// 0x0000000142FA4780
void* sub_0000000142FA4780(Object_142FA4780* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nE0;
    sub_00000001410631F0(pArg2, sub_0000000142D3BDF0(pLocal1, (void*)(long long)pArg1->n190));
    return pArg2;
}
