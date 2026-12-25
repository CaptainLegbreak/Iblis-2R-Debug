// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14365C970;
struct Object_14365C970
{
    char _unk0x00[0x8];
    Object_14365C970* p08;                  // 0x08
};

void sub_0000000142A3D5B0(void*);   // 0x0000000142A3D5B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014365C4B0(void*, int);   // 0x000000014365C4B0

// 0x000000014365C970
void* sub_000000014365C970(Object_14365C970* pArg1)
{
    Object_14365C970* pLocal1 = pArg1->p08;
    if (pLocal1 != pArg1)
    {
        sub_0000000142A3D5B0(pLocal1);
        return sub_000000014365C4B0(pLocal1, 64);
    }
    return nullptr;
}
