// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A830C0;
struct Object_142A830C0_1;
struct Object_142A830C0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_142A830C0_1
{
    long long _unk0x00[6];
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001412CE7C0(void*);   // 0x00000001412CE7C0
void sub_00000001413D3D40(void*);   // 0x00000001413D3D40
void sub_0000000142A99B30(void*);   // 0x0000000142A99B30
void sub_0000000142AB46C0(void*, void*);   // 0x0000000142AB46C0

// 0x0000000142A830C0
void sub_0000000142A830C0(Object_142A830C0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142A830C0_1 tLocal2;
    sub_0000000142A99B30(&tLocal2);
    sub_0000000142AB46C0(pLocal1, &tLocal2);
    sub_00000001412CE7C0(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D3D40(&pArg1->n48);
}
