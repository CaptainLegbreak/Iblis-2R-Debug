// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D81190;
struct Object_140D81190_1;
struct Object_140D81190_2;
struct Object_140D81190_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x20];
    Object_140D81190_2* p30;                // 0x30
};
struct Object_140D81190_1
{
    char _unk0x00[0x18];
    Object_140D81190_2* p18;                // 0x18
    Object_140D81190_1* p20;                // 0x20
};
struct Object_140D81190
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
};

void sub_0000000140D83020(void*, unsigned short, unsigned char);   // 0x0000000140D83020
void sub_0000000140D85D10(void*, void*);   // 0x0000000140D85D10
void* sub_0000000140D86240(void*, void*);   // 0x0000000140D86240
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D81190
void sub_0000000140D81190(Object_140D81190* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned char nArg4)
{
    if (nArg2 == 1)
    {
        sub_0000000140D83020(pArg1, nArg3, nArg4);
        return;
    }
    void* pLocal1 = &pArg1->n1B8;
    Object_140D81190_1* pLocal2 = *(Object_140D81190_1**)sub_0000000140D86240(pLocal1, (void*)(unsigned long long)(unsigned int)nArg4);
    while (pLocal2)
    {
        Object_140D81190_2* pLocal3 = pLocal2->p18;
        Object_140D81190_2* pLocal4 = nullptr;
        while (pLocal3)
        {
            if (pLocal3->n08 == nArg2 && pLocal3->n0C == nArg3)
            {
                if (pLocal3 == pLocal2->p18)
                    pLocal2->p18 = pLocal3->p30;
                else
                    pLocal4->p30 = pLocal3->p30;
                void* pLocal5 = sub_0000000141A00380();
                sub_0000000140D85D10(pLocal5, pLocal3);
                return;
            }
            pLocal4 = pLocal3;
            pLocal3 = pLocal3->p30;
        }
        pLocal2 = pLocal2->p20;
    }
}
