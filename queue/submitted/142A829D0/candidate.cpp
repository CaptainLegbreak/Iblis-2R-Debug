// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A829D0;
struct Object_142A829D0_1;
struct Object_142A829D0_2;
struct Object_142A829D0
{
    void* p00;                          // 0x00
    long long a08[23];
};
struct Object_142A829D0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_142A829D0_2
{
    long long _unk0x00[1];
};

void* Class_1435009C0_0(void*);   // 0x000000014052EE80
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_0000000142A9E790(void*);   // 0x0000000142A9E790
void sub_0000000142AAD810(void*);   // 0x0000000142AAD810
void sub_0000000142AB4480(void*, void*);   // 0x0000000142AB4480

extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);
#pragma intrinsic(__stosb)

// 0x0000000142A829D0
void sub_0000000142A829D0(Object_142A829D0_1* pArg1, int nArg2)
{
    Object_142A829D0 tLocal1;
    __stosb((unsigned char*)&(*(Object_142A829D0_2*)((char*)&tLocal1 + 0)), 0, 8);
    Class_1435009C0_0(&tLocal1.a08);
    void* pLocal2 = &pArg1->n48;
    sub_0000000142AB4480(pLocal2, &(*(Object_142A829D0_2*)((char*)&tLocal1 + 0)));
    sub_0000000142A9E790(&(*(Object_142A829D0_2*)((char*)&tLocal1 + 0)));
    sub_0000000141079F10(pArg1, nArg2);
    sub_0000000142AAD810(&pArg1->n48);
}
