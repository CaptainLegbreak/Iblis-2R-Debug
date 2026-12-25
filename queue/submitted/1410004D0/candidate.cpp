// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410004D0;
struct Object_1410004D0
{
    virtual void Slot0();
    virtual void Slot1();
};

void* sub_000000014042C6E0();   // 0x000000014042C6E0
int sub_0000000140451140(void*, void*, ...);   // 0x0000000140451140
bool sub_00000001419C5810();   // 0x00000001419C5810
void* sub_0000000142A481A0(void*);   // 0x0000000142A481A0

// 0x00000001410004D0
void sub_00000001410004D0(int nArg1, int* pArg2, int* pArg3)
{
    void* pLocal1 = nullptr;
    if (sub_00000001419C5810())
    {
        Object_1410004D0* pLocal2 = (Object_1410004D0*)sub_000000014042C6E0();
        pLocal2->Slot1();
        pLocal1 = sub_0000000142A481A0(pLocal2);
    }
    if (!pLocal1 || sub_0000000140451140(pLocal1, (void*)"%dx%d", pArg2, pArg3) != 2)
    {
        *pArg2 = 0x780;
        *pArg3 = 0x438;
    }
}
