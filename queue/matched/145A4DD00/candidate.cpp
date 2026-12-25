// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A4DD00;
struct Object_145A4DD00_1;
struct Object_145A4DD00_1
{
    Object_145A4DD00_1* p00;                // 0x00
    Object_145A4DD00_1* p08;                // 0x08
    Object_145A4DD00_1* p10;                // 0x10
    char _unk0x18[0x1];
    char c19;                               // 0x19
};
struct Object_145A4DD00
{
    char _unk0x00[0x10];
    Object_145A4DD00_1* p10;                // 0x10
};

void* sub_0000000145A4F7D0(void*);   // 0x0000000145A4F7D0

// 0x0000000145A4DD00
void* sub_0000000145A4DD00(Object_145A4DD00* pArg1)
{
    if (pArg1->p10->c19)
        pArg1->p10 = pArg1->p10->p10;
    else if (pArg1->p10->p00->c19)
    {
        Object_145A4DD00_1* pLocal1;
        while (!(pLocal1 = pArg1->p10->p08)->c19 && pArg1->p10 == pLocal1->p00)
        {
            pArg1->p10 = pLocal1;
        }
        if (!pArg1->p10->c19)
            pArg1->p10 = pLocal1;
    }
    else
        pArg1->p10 = (Object_145A4DD00_1*)sub_0000000145A4F7D0(pArg1->p10->p00);
    return pArg1;
}
