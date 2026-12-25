// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140904830;
struct Object_140904830
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

int sub_0000000140903B90(long long);   // 0x0000000140903B90

// 0x0000000140904830
void* sub_0000000140904830(Object_140904830* pArg1)
{
    return sub_0000000140903B90((long long)pArg1->p08) ? 0 : pArg1->p08;
}
