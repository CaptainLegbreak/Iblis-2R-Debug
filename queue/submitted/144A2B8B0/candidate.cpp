// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A2B8B0;
struct Object_144A2B8B0
{
    virtual void* Slot0();
};

bool sub_0000000144AB6E00(void*, void*);   // 0x0000000144AB6E00

// 0x0000000144A2B8B0
unsigned char sub_0000000144A2B8B0(Object_144A2B8B0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->Slot0();
    if (!pLocal1)
        return 0;
    if (sub_0000000144AB6E00(pLocal1, pArg2))
        return 1;
    return 0;
}
