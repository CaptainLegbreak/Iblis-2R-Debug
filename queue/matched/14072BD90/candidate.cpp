// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14072BD90;
struct Object_14072BD90
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001437A6CA0(void*, void*, void*);   // 0x00000001437A6CA0

// 0x000000014072BD90
void* sub_000000014072BD90(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001437A6CA0(pArg1, pArg2, pArg3);
    if (pArg2 > (void*)0)
    {
        void* pLocal2 = pArg1;
        ((Object_14072BD90*)((char*)pLocal2 + (pLocal1 < pArg2 ? (long long)pLocal1 : 0)))->n00 = 0;
    }
    return pLocal1;
}
