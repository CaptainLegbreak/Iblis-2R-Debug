// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14534C860;
struct Object_14534C860
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};

extern int g_0000000149402254;   // 0x0000000149402254
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void* sub_000000014533DA80(void*, void*);   // 0x000000014533DA80

// 0x000000014534C860
void* sub_000000014534C860(Object_14534C860** pArg1, int nArg2)
{
    if (*pArg1)
    {
        if ((*pArg1)->n00 < nArg2)
        {
            nArg2 += g_0000000149402254;
            *pArg1 = (Object_14534C860*)sub_000000014533DA80(*pArg1, (void*)((long long)nArg2 + 4));
            if (!*pArg1)
                return nullptr;
            (*pArg1)->n00 = nArg2;
        }
    }
    else
    {
        nArg2 += g_0000000149402254;
        *pArg1 = (Object_14534C860*)sub_000000014533DA20((void*)((long long)nArg2 + 4));
        if (!*pArg1)
            return nullptr;
        (*pArg1)->n00 = nArg2;
    }
    return &(*pArg1)->n04;
}
