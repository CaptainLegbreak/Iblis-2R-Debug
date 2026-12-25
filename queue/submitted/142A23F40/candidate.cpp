// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A23F40;
struct Object_142A23F40_1;
struct Object_142A23F40
{
    Object_142A23F40_1* p00;            // 0x00
    char _unk0x08[0x48];
    int n50;                            // 0x50
};
struct Object_142A23F40_1
{
    void* p00;                          // 0x00
};


// 0x0000000142A23F40
void* sub_0000000142A23F40(Object_142A23F40* pArg1)
{
    void* pLocal1 = pArg1->p00;
    pArg1->p00 = (Object_142A23F40_1*)pArg1->p00->p00;
    --pArg1->n50;
    return pLocal1;
}
