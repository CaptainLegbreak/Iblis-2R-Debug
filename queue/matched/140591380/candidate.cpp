// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140591380;
struct Object_140592150;
struct Object_140591380
{
    Object_140592150* p00;                  // 0x00
};
struct Object_140592150
{
    Object_140592150* p00;                  // 0x00
    Object_140592150* p08;                  // 0x08
    Object_140592150* p10;                  // 0x10
    char _unk0x18[0x1];
    char c19;                               // 0x19
};

void* sub_0000000140592150(Object_140592150*);   // 0x0000000140592150

// 0x0000000140591380
void* sub_0000000140591380(Object_140591380* pArg1)
{
    if (pArg1->p00->c19)
        pArg1->p00 = pArg1->p00->p10;
    else if (pArg1->p00->p00->c19)
    {
        Object_140592150* pLocal1;
        while (!(pLocal1 = pArg1->p00->p08)->c19 && pArg1->p00 == pLocal1->p00)
        {
            pArg1->p00 = pLocal1;
        }
        if (!pArg1->p00->c19)
            pArg1->p00 = pLocal1;
    }
    else
        pArg1->p00 = (Object_140592150*)sub_0000000140592150(pArg1->p00->p00);
    return pArg1;
}
