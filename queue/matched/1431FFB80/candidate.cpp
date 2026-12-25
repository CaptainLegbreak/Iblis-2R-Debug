// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FFB80;
struct Object_1431FFB80_1;
struct Object_1431FFB80_2;
struct Object_1431FFB80_2
{
    char _unk0x00[0x8];
    Object_1431FFB80_2* p08;                // 0x08
    Object_1431FFB80* p10;                  // 0x10
};
struct Object_1431FFB80_1
{
    char _unk0x00[0x118];
    Object_1431FFB80_2* p118;               // 0x118
};
struct Object_1431FFB80
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};

// 0x00000001431FFB80
void* FT_Lookup_Renderer(Object_1431FFB80_1* pArg1, int nArg2, Object_1431FFB80_2** pArg3)
{
    Object_1431FFB80* pLocal1 = nullptr;
    if (!pArg1)
    {
    }
    else
    {
        Object_1431FFB80_2* pLocal2 = pArg1->p118;
        if (pArg3)
        {
            if (*pArg3)
                pLocal2 = (*pArg3)->p08;
            *pArg3 = nullptr;
        }
        while (pLocal2)
        {
            Object_1431FFB80* pLocal3 = pLocal2->p10;
            if (pLocal3->n20 == nArg2)
            {
                if (pArg3)
                    *pArg3 = pLocal2;
                pLocal1 = pLocal3;
                break;
            }
            pLocal2 = pLocal2->p08;
        }
    }
    return pLocal1;
}
