// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14035F4C0;
struct Object_14035F4C0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};


// 0x000000014035F4C0
void* sub_000000014035F4C0(Object_14035F4C0* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)((long long)pArg1->p08 & 0xFFFF000000000000ULL | (long long)pArg2);
    pArg1->p08 = pLocal1;
    return pLocal1;
}
