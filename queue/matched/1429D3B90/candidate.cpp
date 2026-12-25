// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429D3B90;
struct Object_1429D3B90_1;
struct Object_1429D3B90
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_1429D3B90_1
{
    void* _unk0x00[5];
};


// 0x00000001429D3B90
void* sub_00000001429D3B90(Object_1429D3B90* pArg1, unsigned short nArg2)
{
    if ((unsigned long long)(unsigned int)nArg2 >= (unsigned long long)(long long)pArg1->n18)
    {
        return pArg1->p38;
    }
    unsigned short nLocal1 = ((unsigned short*)pArg1->p20)[nArg2];
    if (nLocal1 == 0xFFFF)
    {
        return pArg1->p38;
    }
    return (Object_1429D3B90_1*)pArg1->p30 + (nLocal1);
}
