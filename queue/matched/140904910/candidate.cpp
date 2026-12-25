// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140904910;
struct Object_140904910_1;
struct Object_140904910
{
    Object_140904910_1* p00;            // 0x00
    long long n08;                      // 0x08
};
struct Object_140904910_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

int sub_0000000140903B90(long long);   // 0x0000000140903B90

// 0x0000000140904910
void* sub_0000000140904910(Object_140904910* pArg1, int nArg2)
{
    if (sub_0000000140903B90(pArg1->n08))
    {
        return (void*)(pArg1->n08 & 0xFFFFFFFFFFFFFFFEULL);
    }
    if (nArg2 < 0)
    {
        nArg2 = (int)(long long)((char*)pArg1 - (char*)pArg1->p00->p08);
    }
    return (void*)(pArg1->n08 + (long long)nArg2);
}
