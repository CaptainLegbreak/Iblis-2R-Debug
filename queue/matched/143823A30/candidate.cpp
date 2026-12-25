// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143823A30;
struct Object_143823A30
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern "C" unsigned long long fwrite(const void*, unsigned long long, unsigned long long, void*);

// 0x0000000143823A30
unsigned long long sub_0000000143823A30(Object_143823A30* pArg1, void* pArg2, unsigned long long nArg3)
{
    return fwrite(pArg2, 1, nArg3, pArg1->p08);
}
