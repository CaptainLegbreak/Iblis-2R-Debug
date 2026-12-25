// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533A020;
struct Object_14533A020_1;
struct Object_14533A020
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
};
struct Object_14533A020_1
{
    void* p00;                          // 0x00
};

extern "C" void free(void*);

// 0x000000014533A020
void sub_000000014533A020(Object_14533A020* pArg1)
{
    Object_14533A020_1* pLocal1 = (Object_14533A020_1*)pArg1->p58;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p00;
        free(pLocal1);
        pLocal1 = (Object_14533A020_1*)pLocal2;
    }
}
