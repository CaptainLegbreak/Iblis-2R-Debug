// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14377DCD0;
struct Object_14377DCD0
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001437D2F80(void*, void*, float);   // 0x00000001437D2F80

// 0x000000014377DCD0
void* sub_000000014377DCD0(void* pArg1, void* pArg2, float fArg3)
{
    void* pLocal1 = sub_00000001437D2F80(pArg1, pArg2, fArg3);
    if (pArg2 > (void*)0)
    {
        void* pLocal2 = pArg1;
        ((Object_14377DCD0*)((char*)pLocal2 + (pLocal1 < pArg2 ? (long long)pLocal1 : 0)))->n00 = 0;
    }
    return pLocal1;
}
