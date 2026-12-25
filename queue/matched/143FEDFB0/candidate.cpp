// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FEDFB0;
struct Object_143FEDFB0_1;
struct Object_143FEDFB0_1
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
};
struct Object_143FEDFB0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
void sub_0000000143FEDCD0(void*);   // 0x0000000143FEDCD0

// 0x0000000143FEDFB0
void sub_0000000143FEDFB0(Object_143FEDFB0_1* pArg1, Object_143FEDFB0* pArg2)
{
    if (!pArg2->n06)
    {
        if (pArg2->n00 == 1)
        {
            if (pArg2->n04 || pArg2->n05)
            {
                if (g_000000014A890FD4 == 1 && !pArg2->n04)
                    g_000000014A890FD4 = 0;
                sub_0000000143FEDCD0(pArg1);
            }
            pArg1->n178 = 0;
        }
        return;
    }
    pArg1->n178 = 0;
}
