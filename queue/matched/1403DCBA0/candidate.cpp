// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DCBA0;
struct Object_1403DCBA0
{
    void* p00;                          // 0x00
};


// 0x00000001403DCBA0
bool sub_00000001403DCBA0(Object_1403DCBA0* pArg1)
{
    return ((long long)pArg1->p00 & 0x7FF0000000000000LL) == 0x7FF0000000000000LL;
}
