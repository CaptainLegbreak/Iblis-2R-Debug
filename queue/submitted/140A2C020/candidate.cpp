// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2C020;
struct Object_140A2C020_1;
struct Object_140A2C020_2;
struct Object_140A2C020_3;
struct Object_140A2C020_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2C020_2
{
    Object_140A2C020_1* ap00[1];            // 0x00
    Object_140A2C020_1* ap08[1];            // 0x08
};
struct Object_140A2C020_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_140A2C020
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000140A2C020
void sub_0000000140A2C020(Object_140A2C020_2* pArg1, void* pArg2)
{
    if (pArg2 <= (void*)1)
        return;
    for (long long nLocal1 = (long long)((char*)pArg2 - 1); (unsigned long long)nLocal1 > 0; --nLocal1)
    {
        for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)((char*)pArg2 - 1); ++nLocal2)
        {
            Object_140A2C020* pLocal3 = (Object_140A2C020*)(&pArg1->ap00[nLocal2]->n68);
            Object_140A2C020_3* pLocal4 = (Object_140A2C020_3*)(&pArg1->ap08[nLocal2]->n68);
            if (pLocal3->n00 >= pLocal4->n00 + pLocal4->n08 || pLocal3->n04 >= pLocal4->n04 + pLocal4->n0C)
            {
                Object_140A2C020_1* pLocal5 = pArg1->ap00[nLocal2];
                pArg1->ap00[nLocal2] = pArg1->ap08[nLocal2];
                pArg1->ap08[nLocal2] = pLocal5;
            }
        }
    }
}
