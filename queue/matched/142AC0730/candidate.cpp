// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AC0730;
struct Object_142AC0730
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};

void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40

// 0x0000000142AC0730
void* sub_0000000142AC0730(void* pArg1, void* pArg2, Object_142AC0730* pArg3)
{
    return sub_000000014033DA40(pArg2, (void*)"%llu, ", (void*)(pArg3->n10 / 0x100000));
}
