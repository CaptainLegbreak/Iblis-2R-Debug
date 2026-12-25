// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14169FD50;
struct Object_14169FD50
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};


// 0x000000014169FD50
void sub_000000014169FD50(Object_14169FD50* pArg1)
{
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 749);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}
