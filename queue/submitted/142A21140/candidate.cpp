// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140355CC0;
struct Object_142A21140;
struct Object_142A21140_1;
struct Object_142A21140
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_142A21140_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140355CC0(Object_140355CC0*);   // 0x0000000140355CC0
void* sub_0000000142A24710(void*);   // 0x0000000142A24710
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142A21140
void* sub_0000000142A21140(Object_142A21140* pArg1, void* pArg2, int nArg3)
{
    pArg1->n00 = 0;
    pArg1->n04 = nArg3;
    sub_0000000140355CC0((Object_140355CC0*)(&pArg1->n08));
    memcpy(sub_0000000142A24710(pArg1), pArg2, (unsigned long long)(&((Object_142A21140_1*)((long long)nArg3))->n00));
    return pArg1;
}
