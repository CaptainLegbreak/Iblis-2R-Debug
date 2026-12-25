// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143451B30;
struct Object_143451B30
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    void* p18;                          // 0x18
};


// 0x0000000143451B30
void* sub_0000000143451B30(Object_143451B30* pArg1, int nArg2)
{
    return nArg2 >= 0 && nArg2 < pArg1->n08 ? (void*)((long long*)pArg1->p18)[nArg2] : 0;
}
