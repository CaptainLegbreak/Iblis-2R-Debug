// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A82FF0;
struct Object_142A82FF0_1;
struct Object_142A82FF0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_142A82FF0_1
{
    long long _unk0x00[27];
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_0000000142A999A0(void*);   // 0x0000000142A999A0
void sub_0000000142A9E800(void*);   // 0x0000000142A9E800
void sub_0000000142AAD9D0(void*);   // 0x0000000142AAD9D0
void sub_0000000142AB4680(void*, void*);   // 0x0000000142AB4680

// one object in the frame
struct Group_142A82FF0_2
{
    int nLocal2;
    Object_142A82FF0_1 tLocal3;
};

// 0x0000000142A82FF0
void sub_0000000142A82FF0(Object_142A82FF0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Group_142A82FF0_2 tGroup2;
    tGroup2.nLocal2 = 0;
    sub_0000000142A999A0(&tGroup2.tLocal3);
    sub_0000000142AB4680(pLocal1, &tGroup2.nLocal2);
    sub_0000000142A9E800(&tGroup2.nLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_0000000142AAD9D0(&pArg1->n48);
}
