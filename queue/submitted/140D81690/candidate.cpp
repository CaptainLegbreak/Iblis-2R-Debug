// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D81690;
struct Object_140D81690_1;
struct D2InactiveItemStrc;
struct D2InactiveItemStrc
{
    D2InactiveItemStrc* p00;            // 0x00
};
struct Object_140D81690_1
{
    char _unk0x00[0x8];
    D2InactiveItemStrc* p08;            // 0x08
    char _unk0x10[0x10];
    Object_140D81690_1* p20;                // 0x20
};
struct Object_140D81690
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
};

int sub_0000000140D83370(void*, void*);   // 0x0000000140D83370
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D85E30(void*, void*);   // 0x0000000140D85E30
void* sub_0000000140D86240(void*, void*);   // 0x0000000140D86240
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D81690
void sub_0000000140D81690(Object_140D81690* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1B8;
    Object_140D81690_1* pLocal2 = *(Object_140D81690_1**)sub_0000000140D86240(pLocal1, (void*)(long long)nArg2);
    while (pLocal2)
    {
        D2InactiveItemStrc* pLocal3 = nullptr;
        D2InactiveItemStrc* pLocal4 = pLocal2->p08;
        while (pLocal4)
        {
            D2InactiveItemStrc* pLocal5 = pLocal4->p00;
            if (!sub_0000000140D83370(pArg1, pLocal4))
            {
                if (pLocal3)
                    pLocal3->p00 = pLocal5;
                else
                    pLocal2->p08 = pLocal5;
                void* pLocal6 = sub_0000000141A00380();
                sub_0000000140D85E30(pLocal6, pLocal4);
            }
            else
                pLocal3 = pLocal4;
            pLocal4 = pLocal5;
        }
        pLocal2 = pLocal2->p20;
    }
}
