// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AA19D0;
struct Object_142AA19D0_1;
struct Object_142AA19D0
{
    void* _unk0x00[4];
};
struct Object_142AA19D0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001412B1D40(void*, void*);   // 0x00000001412B1D40
void sub_00000001412C7A80(void*);   // 0x00000001412C7A80
void* sub_0000000142A9ADF0(void*, void*);   // 0x0000000142A9ADF0
void sub_0000000142AA1E10(void*);   // 0x0000000142AA1E10

// 0x0000000142AA19D0
void* sub_0000000142AA19D0(Object_142AA19D0_1* pArg1, void* pArg2, int nArg3)
{
    Object_142AA19D0 tLocal1;
    sub_0000000142A9ADF0(&tLocal1, pArg1);
    sub_0000000142AA1E10(&pArg1->n00);
    sub_00000001412B1D40(pArg2, &tLocal1);
    sub_00000001412C7A80(&tLocal1);
    return pArg2;
}
