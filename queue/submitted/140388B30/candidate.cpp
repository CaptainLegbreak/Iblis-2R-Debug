// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140388B30;
struct Object_140388B30_1;
struct Object_140388B30_2;
struct Object_140388B30_2
{
    Object_140388B30_1* p00;                // 0x00
};
struct Object_140388B30_1
{
    Object_140388B30_1* p00;                // 0x00
};
struct Object_140388B30
{
    Object_140388B30_1* p00;                // 0x00
    Object_140388B30_2* p08;                // 0x08
    Object_140388B30_2* p10;                // 0x10
};

// 0x0000000140388B30
void* sub_0000000140388B30(Object_140388B30* pArg1)
{
    if (pArg1->p00)
        pArg1->p00 = pArg1->p00->p00;
    if (!pArg1->p00)
    {
        for (;;)
        {
            ++pArg1->p08;
            if (pArg1->p08 >= pArg1->p10)
                break;
            pArg1->p00 = pArg1->p08->p00;
            if (pArg1->p00)
                break;
        }
    }
    return pArg1;
}
