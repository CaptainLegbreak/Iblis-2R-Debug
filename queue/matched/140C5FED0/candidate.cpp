// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C5FED0;
struct Object_140C5FED0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_000000014033D920(void*, void*, void*);   // 0x000000014033D920

// 0x0000000140C5FED0
void* sub_0000000140C5FED0(Object_140C5FED0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg1->p08;
    return sub_000000014033D920(pLocal1, pArg2, (void*)(long long)nArg3);
}
