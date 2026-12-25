// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DE9B50;
struct Object_142DE9B50
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
};

void* sub_0000000142DADD20(void*, void*);   // 0x0000000142DADD20

// 0x0000000142DE9B50
void* sub_0000000142DE9B50(Object_142DE9B50* pArg1)
{
    pArg1->p00 = sub_0000000142DADD20(pArg1->p00, (void*)(unsigned long long)pArg1->n08);
    ++pArg1->n10;
    return pArg1;
}
