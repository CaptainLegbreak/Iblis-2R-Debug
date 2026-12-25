// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435F0360;
struct Object_1435F0360
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    unsigned int n14;                   // 0x14
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_00000001435EFCA0(void*, unsigned int);   // 0x00000001435EFCA0

// 0x00000001435F0360
void sub_00000001435F0360(Object_1435F0360* pArg1, unsigned int nArg2)
{
    sub_00000001435EFCA0(pArg1, pArg1->n14 + nArg2);
    sub_00000001403361E0((char*)pArg1->p08 + pArg1->n14, (void*)(unsigned long long)nArg2);
    pArg1->n14 += nArg2;
}
