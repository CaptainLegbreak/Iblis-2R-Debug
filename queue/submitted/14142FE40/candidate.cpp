// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14142FE40;
struct Object_14142FE40
{
    char _unk0x00[0x18];
};

void* sub_000000014142FD90(void*, void*);   // 0x000000014142FD90
void* sub_000000014142FE20(void*);   // 0x000000014142FE20
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x000000014142FE40
void* sub_000000014142FE40(void* pArg1, void* pArg2)
{
    Object_14142FE40* pLocal1 = (Object_14142FE40*)operator new(24);
    Object_14142FE40* pLocal2;
    if (pLocal1)
    {
        *pLocal1 = *(Object_14142FE40*)sub_000000014142FE20(pArg2);
        pLocal2 = pLocal1;
    }
    else
        pLocal2 = nullptr;
    sub_000000014142FD90(pArg1, pLocal2);
    return pArg1;
}
