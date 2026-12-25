// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143451CB0;
struct Object_143451CB0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    void* p18;                          // 0x18
};


// 0x0000000143451CB0
void* sub_0000000143451CB0(Object_143451CB0* pArg1)
{
    void* pLocal1 = 0;
    if (pArg1->n08 > 0)
    {
        --pArg1->n08;
        pLocal1 = (void*)((long long*)pArg1->p18)[pArg1->n08];
    }
    return pLocal1;
}
