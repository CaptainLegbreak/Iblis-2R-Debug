// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC2700;
struct Object_142FC2700_1;
struct Object_142FC2700_2;
struct Object_142FC2700_2
{
    void* _unk0x00[2];
};
struct Object_142FC2700_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x11F];
};
struct Object_142FC2700
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000142FC2930(void*, int);   // 0x0000000142FC2930
void* sub_0000000142FD1D90(void*);   // 0x0000000142FD1D90
void* sub_0000000142FD23D0(void*);   // 0x0000000142FD23D0
void* sub_0000000142FD31A0(void*, void*, void*);   // 0x0000000142FD31A0

// 0x0000000142FC2700
void sub_0000000142FC2700(void* pArg1, void* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 14; ++nLocal1)
    {
        Object_142FC2700* pLocal2 = (Object_142FC2700*)sub_0000000142FC2930(pArg1, nLocal1);
        if (pLocal2)
        {
            void* pLocal3 = &pLocal2->n08;
            Object_142FC2700_1* pLocal4 = (Object_142FC2700_1*)sub_0000000142FD1D90(pLocal3);
            for (Object_142FC2700_1* pLocal5 = (Object_142FC2700_1*)sub_0000000142FD23D0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
            {
                Object_142FC2700_1* pLocal6 = pLocal4;
                Object_142FC2700_2 tLocal7;
                sub_0000000142FD31A0(pArg2, &tLocal7, &pLocal6->n00);
            }
        }
    }
}
