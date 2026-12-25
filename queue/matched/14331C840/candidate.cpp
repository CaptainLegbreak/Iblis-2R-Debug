// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14331C840;
struct Object_14331C840
{
    char _unk0x00[0x10];
};

void* sub_000000014331C5C0(void*);   // 0x000000014331C5C0
bool sub_00000001433237C0(void*, void*);   // 0x00000001433237C0
void* sub_0000000143323C30(void*);   // 0x0000000143323C30
void* sub_0000000143323EB0(void*);   // 0x0000000143323EB0

// 0x000000014331C840
void* sub_000000014331C840(Object_14331C840* pArg1, void* pArg2, void* pArg3, Object_14331C840* pArg4)
{
    while (sub_00000001433237C0(pArg2, pArg3))
    {
        void** pLocal1 = (void**)sub_000000014331C5C0(sub_0000000143323C30(sub_0000000143323EB0(pArg3)));
        *(void**)sub_0000000143323C30(sub_0000000143323EB0(pArg4)) = *pLocal1;
    }
    *pArg1 = *pArg4;
    return pArg1;
}
