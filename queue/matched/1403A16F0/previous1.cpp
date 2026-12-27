// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403A16F0;
struct Object_1403A16F0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x14C];
    Object_1403A16F0* p158;                 // 0x158
};

void sub_00000001403A0440(void*);   // 0x00000001403A0440

// 0x00000001403A16F0
void sub_00000001403A16F0(Object_1403A16F0** pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_1403A16F0* pLocal1 = pArg1[nArg2];
    Object_1403A16F0* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (pLocal1->n08 == nArg3 && pLocal1->n00 == nArg4)
            break;
        pLocal2 = pLocal1;
        pLocal1 = pLocal1->p158;
    }
    if (!pLocal1)
        return;
    if (!pLocal2 && !pLocal1)
        return;
    if (!pLocal2)
        pArg1[nArg2] = pLocal1->p158;
    else
        pLocal2->p158 = pLocal1->p158;
    sub_00000001403A0440(pLocal1);
}
