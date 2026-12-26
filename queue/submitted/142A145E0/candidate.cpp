// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A15700;
struct Object_142A145E0;
struct Object_142A145E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8DD];
    unsigned char n8E5;                 // 0x8E5
};

void* sub_0000000142A14F90(void*);   // 0x0000000142A14F90
bool sub_0000000142A15700(Object_142A15700*, void*, void*);   // 0x0000000142A15700

union Buf_nLocal1
{
    unsigned int v;
    char a[8];
};

// 0x0000000142A145E0
bool sub_0000000142A145E0(Object_142A145E0* pArg1)
{
    if (pArg1->n8E5)
    {
        Buf_nLocal1 tnLocal1;
        sub_0000000142A14F90(&tnLocal1.v);
        sub_0000000142A15700((Object_142A15700*)pArg1->p00, &tnLocal1.v, (void*)(unsigned long long)tnLocal1.v);
        return false;
    }
    return true;
}
