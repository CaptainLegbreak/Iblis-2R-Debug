// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435EFDC0;
struct Object_1435EFDC0_1;
struct Object_1435EFDC0_2;
struct Object_1435EFDC0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
};
struct Object_1435EFDC0_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_1435EFDC0_2
{
    unsigned int n00;                   // 0x00
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435EFDC0
void* sub_00000001435EFDC0(Object_1435EFDC0* pArg1, unsigned int nArg2, void* pArg3, unsigned int nArg4)
{
    if (nArg2 < pArg1->n10)
    {
        Object_1435EFDC0_1 tLocal1;
        tLocal1.n00 = pArg1->n10 - nArg2;
        nArg4 = ((Object_1435EFDC0_2*)sub_0000000140344000(&nArg4, &tLocal1))->n00;
        return memcpy((char*)pArg1->p08 + nArg2, pArg3, (unsigned long long)nArg4);
    }
}
