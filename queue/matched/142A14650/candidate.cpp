// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A15700;
struct Object_142A14650;
struct Object_142A14650
{
    void* p00;                          // 0x00
};

void* sub_0000000142A15020(void*);   // 0x0000000142A15020
bool sub_0000000142A15700(Object_142A15700*, void*, void*);   // 0x0000000142A15700

// 0x0000000142A14650
bool sub_0000000142A14650(Object_142A14650* pArg1)
{
    char nLocal1[8];
    sub_0000000142A15020(nLocal1);
    return sub_0000000142A15700((Object_142A15700*)pArg1->p00, nLocal1, (void*)(unsigned long long)(*(unsigned int*)nLocal1));
}
