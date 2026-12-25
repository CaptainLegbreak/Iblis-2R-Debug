// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FD090;
struct Object_143200940;
struct Object_143200940
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
    char _unk0x08[0x18];
    void** p20;                             // 0x20
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x0000000143200940
void sub_0000000143200940(Object_143200940* pArg1, Object_1431FD090* pArg2)
{
    if (pArg1)
    {
        unsigned int nLocal1 = pArg1->n04;
        void** pLocal2 = pArg1->p20;
        for (unsigned int nLocal3 = 0; nLocal3 < nLocal1; ++nLocal3, ++pLocal2)
        {
            do
            {
                sub_00000001431FD090(pArg2, *pLocal2);
                *pLocal2 = nullptr;
            } while (0);
        }
        do
        {
            sub_00000001431FD090(pArg2, pArg1->p20);
            pArg1->p20 = nullptr;
        } while (0);
    }
}
