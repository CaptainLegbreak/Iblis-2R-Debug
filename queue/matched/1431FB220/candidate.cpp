// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FB220;
struct Object_1431FB220_1;
struct Object_1431FB220_2;
struct Object_1431FB220_2
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3];
    int n54;                                // 0x54
};
struct Object_1431FB220_1
{
    char _unk0x00[0xD0];
    Object_1431FB220_2* pD0;                // 0xD0
};
struct Object_1431FB220
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int* p08;                               // 0x08
};

// 0x00000001431FB220
int sub_00000001431FB220(Object_1431FB220_1* pArg1, unsigned int nArg2, Object_1431FB220* pArg3)
{
    int nLocal1 = 0;
    if (nArg2 > 0 && !pArg3)
        nLocal1 = 6;
    else
    {
        for (; nArg2 > 0; --nArg2)
        {
            if (pArg3->n00 == 0x6461726B)
            {
                if (pArg3->p08)
                {
                    if ((unsigned char)*pArg3->p08 == 1)
                        pArg1->pD0->n50 = 0;
                    else
                        pArg1->pD0->n50 = 1;
                }
                else
                    pArg1->pD0->n50 = 255;
            }
            else if (pArg3->n00 == 0x6C636466)
            {
                nLocal1 = 7;
                break;
            }
            else if (pArg3->n00 == 0x73656564)
            {
                if (pArg3->p08)
                {
                    pArg1->pD0->n54 = *pArg3->p08;
                    if (pArg1->pD0->n54 < 0)
                        pArg1->pD0->n54 = 0;
                }
                else
                    pArg1->pD0->n54 = -1;
            }
            else
            {
                nLocal1 = 6;
                break;
            }
            if (nLocal1 != 0)
                break;
            ++pArg3;
        }
    }
    return nLocal1;
}
