// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D83020;
struct Object_140D83020_1;
struct Object_140D83020_2;
struct Object_140D83020_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    void* p20;                              // 0x20
    char _unk0x28[0xA8];
    Object_140D83020_2* pD0;                // 0xD0
};
struct Object_140D83020_1
{
    char _unk0x00[0x10];
    Object_140D83020_2* p10;                // 0x10
    char _unk0x18[0x8];
    Object_140D83020_1* p20;                // 0x20
};
struct Object_140D83020
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
};

void sub_0000000140CC4A10(void*, void*);   // 0x0000000140CC4A10
void sub_0000000140D83140(void*, void*);   // 0x0000000140D83140
void* sub_0000000140D86240(void*, void*);   // 0x0000000140D86240

// 0x0000000140D83020
void sub_0000000140D83020(Object_140D83020* pArg1, unsigned short nArg2, unsigned char nArg3)
{
    void* pLocal1 = &pArg1->n1B8;
    Object_140D83020_1* pLocal2 = *(Object_140D83020_1**)sub_0000000140D86240(pLocal1, (void*)(unsigned long long)(unsigned int)nArg3);
    while (pLocal2)
    {
        Object_140D83020_2* pLocal3 = pLocal2->p10;
        Object_140D83020_2* pLocal4 = nullptr;
        while (pLocal3)
        {
            if (pLocal3->n08 == nArg2)
            {
                if (pLocal3 == pLocal2->p10)
                    pLocal2->p10 = pLocal3->pD0;
                else
                    pLocal4->pD0 = pLocal3->pD0;
                sub_0000000140CC4A10(pArg1, pLocal3->p20);
                sub_0000000140D83140(pArg1, pLocal3);
                return;
            }
            pLocal4 = pLocal3;
            pLocal3 = pLocal3->pD0;
        }
        pLocal2 = pLocal2->p20;
    }
}
