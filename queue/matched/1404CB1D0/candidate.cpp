// The code of 0x00000001403676B0 with other addresses and constants; the names are placeholders.
struct Object_1404CB1D0;
struct Object_1404CB1D0_1;
struct Object_1404CB1D0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1404CB1D0_1
{
    void* _unk0x00[9];
};

void sub_00000001404C6860(void*, void*, unsigned char);   // 0x00000001404C6860
void sub_00000001404CB060(void*);   // 0x00000001404CB060

// 0x00000001404CB1D0
void sub_00000001404CB1D0(Object_1404CB1D0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001404C6860(pArg1->p00, (Object_1404CB1D0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001404CB060(pArg1);
}
