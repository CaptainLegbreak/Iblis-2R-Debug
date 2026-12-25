// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DFCA0;
struct Object_1403DFCA0
{
    void* p00;                          // 0x00
};


// 0x00000001403DFCA0
bool sub_00000001403DFCA0(Object_1403DFCA0* pArg1)
{
    return ((long long)pArg1->p00 & 0x8000000000000000ULL) != 0;
}
