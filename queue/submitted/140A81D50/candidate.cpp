// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A81D50;
struct Object_140A81D50
{
    char _unk0x00[0x124];
    int n124;                               // 0x124
    char _unk0x128[0x28];
    Object_140A81D50* p150;                 // 0x150
};

void* sub_000000014090E5C0(void*, int);   // 0x000000014090E5C0

// 0x0000000140A81D50
void sub_0000000140A81D50(void* pArg1)
{
    Object_140A81D50** pLocal1 = (Object_140A81D50**)sub_000000014090E5C0(pArg1, 0);
    Object_140A81D50* pLocal2 = *pLocal1;
    while (pLocal2)
    {
        Object_140A81D50* pLocal3 = pLocal2->p150;
        pLocal2->p150 = nullptr;
        pLocal2->n124 &= -8193;
        pLocal2 = pLocal3;
    }
    *pLocal1 = nullptr;
}
