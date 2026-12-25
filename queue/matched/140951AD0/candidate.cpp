// The code of 0x0000000140951900 with other addresses and constants; the names are placeholders.
struct Object_140951AD0;
struct Object_140951AD0_1;
struct Object_140951AD0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140951AD0_1
{
    void* _unk0x00[29];
};

void sub_000000014093F230(void*, void*, unsigned char);   // 0x000000014093F230
void sub_000000014094FFB0(void*);   // 0x000000014094FFB0

// 0x0000000140951AD0
void sub_0000000140951AD0(Object_140951AD0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F230(pArg1->p00, (Object_140951AD0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094FFB0(pArg1);
}
