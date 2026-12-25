// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B15230;
struct Object_140B15230
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B15230
void sub_0000000140B15230(Object_140B15230* pArg1, void* pArg2)
{
    memcpy(&((char*)pArg1->p28)[pArg1->n20], &pArg2, 8);
    pArg1->n20 = (unsigned int)((unsigned long long)pArg1->n20 + 8);
}
