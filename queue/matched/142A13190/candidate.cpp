// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A13190;
struct Object_142A13190
{
    void* p00;                          // 0x00
};

void sub_0000000142A129C0(void*);   // 0x0000000142A129C0
void* sub_0000000142A13930(void*, void*, int);   // 0x0000000142A13930

// 0x0000000142A13190
void sub_0000000142A13190(void* pArg1, Object_142A13190* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000142A129C0(sub_0000000142A13930(pLocal1, pArg2->p00, 5));
    pArg2->p00 = 0;
}
