// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D94C80;
struct Object_140D94C80_1;
struct Object_140D94C80_1
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    void* _unk0x08[1];
};
struct Object_140D94C80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
};

void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
void* sub_0000000140C07610(void*, void*, void*, void*, int);   // 0x0000000140C07610
// iblis: differs the function keeps parameters of other sizes
int sub_0000000140D93E60(void*, void*, void*, int, int);   // 0x0000000140D93E60
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140D94C80
int sub_0000000140D94C80(void* pArg1, void* pArg2, Object_140D94C80* pArg3)
{
    int nLocal1 = 12;
    unsigned int nLocal2 = pArg3->n00 + *(int*)sub_0000000140618580(&nLocal1, &pArg3->n08);
    int nLocal3 = 12;
    unsigned int nLocal4 = pArg3->n04 + *(int*)sub_0000000140618580(&nLocal3, &pArg3->n0C);
    int nLocal5 = 0;
    for (unsigned int nLocal6 = pArg3->n00 + 1; nLocal6 < nLocal2; nLocal6 += 2)
    {
        for (unsigned int nLocal7 = pArg3->n04 + 1; nLocal7 < nLocal4; nLocal7 += 2)
        {
            Object_140D94C80_1 tLocal8;
            tLocal8.n00 = nLocal6;
            tLocal8.n04 = nLocal7;
            if (sub_0000000140D93E60(pArg2, pArg3, &tLocal8, 1, 1) == 1)
            {
                sub_0000000140C07610(pArg1, pArg2, &tLocal8, nullptr, 0);
                ++nLocal5;
                if (nLocal5 >= 32)
                    return 1;
            }
        }
    }
    return 1;
}
