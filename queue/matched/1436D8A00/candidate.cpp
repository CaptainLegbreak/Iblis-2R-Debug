// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436D8A00;
struct Object_1436D8A00_1;
struct Object_1436D8A00
{
    char _unk0x00[0x264];
    int n264;                           // 0x264
};
struct Object_1436D8A00_1
{
    long long _unk0x00[4];
};

void sub_000000014367E7F0(void*, void*);   // 0x000000014367E7F0
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001436D8A00
void sub_00000001436D8A00(Object_1436D8A00* pArg1)
{
    memset(pArg1, 0, 624);
    pArg1->n264 = 0x7FFFFFFF;
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        sub_000000014367E7F0(&((Object_1436D8A00_1*)pArg1)[nLocal1], (void*)256);
    }
}
