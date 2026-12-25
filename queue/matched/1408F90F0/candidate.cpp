// The code of 0x0000000140951900 with other addresses and constants; the names are placeholders.
struct Object_1408F90F0;
struct Object_1408F90F0_1;
struct Object_1408F90F0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1408F90F0_1
{
    void* _unk0x00[56];
};

void sub_00000001408F8180(void*, void*, unsigned char);   // 0x00000001408F8180
void sub_00000001408F9030(void*);   // 0x00000001408F9030

// 0x00000001408F90F0
void sub_00000001408F90F0(Object_1408F90F0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001408F8180(pArg1->p00, (Object_1408F90F0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001408F9030(pArg1);
}
