// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A30A70;
struct Object_142A30A70
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                  // 0x60
};

void* sub_0000000142A234B0(void*, void*);   // 0x0000000142A234B0
void* sub_0000000142A312E0(void*, int);   // 0x0000000142A312E0

// 0x0000000142A30A70
void* sub_0000000142A30A70(Object_142A30A70* pArg1, unsigned int nArg2)
{
    sub_0000000142A234B0(&pArg1->n48, (void*)(unsigned long long)nArg2);
    void* pLocal1 = &pArg1->n60;
    return sub_0000000142A312E0(pLocal1, 0);
}
