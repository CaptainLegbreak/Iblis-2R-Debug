// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A12DE0;
struct Object_142A12DE0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_0000000142A12CF0(void*);   // 0x0000000142A12CF0
void* sub_0000000142A12D80(void*, unsigned char, unsigned short);   // 0x0000000142A12D80

// 0x0000000142A12DE0
void* sub_0000000142A12DE0(Object_142A12DE0* pArg1)
{
    void* pLocal1 = pArg1;
    sub_0000000142A12D80(pLocal1, 4, 32);
    sub_0000000142A12CF0(&pArg1->n08);
    return pArg1;
}
