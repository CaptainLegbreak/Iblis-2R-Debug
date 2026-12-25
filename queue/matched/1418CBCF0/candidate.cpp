// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418CBCF0;
struct Object_1418CBCF0_1;
struct Object_1418CBCF0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
};
struct Object_1418CBCF0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001418CBCF0
void* sub_00000001418CBCF0(Object_1418CBCF0* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n08; ++nLocal1)
    {
        FreeMemory_140727C50(((Object_1418CBCF0_1*)pArg1->p00)[nLocal1].p00);
    }
    pArg1->n08 = 0;
    memset(pArg1->p00, 0, (long long)pArg1->n0C * 16);
    return memset(&pArg1->n10, 0, 120);
}
