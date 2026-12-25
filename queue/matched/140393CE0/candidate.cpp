// The code of 0x00000001403676B0 with other addresses and constants; the names are placeholders.
struct Object_140393CE0;
struct Object_140393CE0_1;
struct Object_140393CE0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140393CE0_1
{
    void* _unk0x00[6];
};

void sub_000000014037F940(void*, void*, unsigned char);   // 0x000000014037F940
void sub_0000000140393420(void*);   // 0x0000000140393420

// 0x0000000140393CE0
void sub_0000000140393CE0(Object_140393CE0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F940(pArg1->p00, (Object_140393CE0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140393420(pArg1);
}
