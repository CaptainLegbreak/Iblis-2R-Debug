// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143429170;
struct Object_143429170
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    void* p18;                          // 0x18
};


// 0x0000000143429170
void sub_0000000143429170(Object_143429170* pArg1, long long nArg2, int nArg3)
{
    if (nArg3 >= 0 && nArg3 < pArg1->n08)
    {
        ((long long*)pArg1->p18)[nArg3] = nArg2;
    }
}
