// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A30060;
struct Object_142A30060_1;
struct Object_142A30060
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_142A30060_1
{
    void* _unk0x00[4];
};

void sub_0000000142A30250(void*, int);   // 0x0000000142A30250

// 0x0000000142A30060
void sub_0000000142A30060(Object_142A30060* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n00; ++nLocal1)
    {
        void* pLocal2 = (Object_142A30060_1*)pArg1->p08 + nLocal1;
        sub_0000000142A30250(pLocal2, 0);
    }
}
