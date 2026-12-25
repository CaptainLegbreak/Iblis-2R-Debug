// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A115A0;
struct Object_140A17690;
struct Object_140A17690
{
    char _unk0x00[0x18];
};

bool sub_0000000140A115A0(Object_140A115A0**, void*);   // 0x0000000140A115A0
bool sub_0000000140A1C080(void*, void*);   // 0x0000000140A1C080
void* sub_0000000140A1C280(void*);   // 0x0000000140A1C280
void* sub_0000000140A1C470(void*);   // 0x0000000140A1C470

// 0x0000000140A17690
void* sub_0000000140A17690(Object_140A17690* pArg1, Object_140A17690* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_0000000140A1C080(pArg2, pArg3); sub_0000000140A1C470(pArg2))
    {
        if (sub_0000000140A115A0((Object_140A115A0**)(&pArg4), sub_0000000140A1C280(pArg2)))
            break;
    }
    *pArg1 = *pArg2;
    return pArg1;
}
