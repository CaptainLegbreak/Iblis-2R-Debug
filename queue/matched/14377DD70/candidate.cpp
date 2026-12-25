// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14377DD70;
struct Object_14377DD70
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001437D3060(void*, void*, double);   // 0x00000001437D3060

// 0x000000014377DD70
void* sub_000000014377DD70(void* pArg1, void* pArg2, double fArg3)
{
    void* pLocal1 = sub_00000001437D3060(pArg1, pArg2, fArg3);
    if (pArg2 > (void*)0)
    {
        void* pLocal2 = pArg1;
        ((Object_14377DD70*)((char*)pLocal2 + (pLocal1 < pArg2 ? (long long)pLocal1 : 0)))->n00 = 0;
    }
    return pLocal1;
}
