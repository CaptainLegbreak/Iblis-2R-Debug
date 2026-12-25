// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B15170;
struct Object_140B15170
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B15170
void sub_0000000140B15170(Object_140B15170* pArg1, unsigned short nArg2)
{
    memcpy(&((char*)pArg1->p28)[pArg1->n20], &nArg2, 2);
    pArg1->n20 = (unsigned int)((unsigned long long)pArg1->n20 + 2);
}
