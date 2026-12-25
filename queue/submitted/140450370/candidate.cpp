// The code of 0x00000001403676B0 with other addresses and constants; the names are placeholders.
struct Object_140450370;
struct Object_140450370_1;
struct Object_140450370
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140450370_1
{
    void* _unk0x00[16];
};

void sub_000000014043FAF0(void*, void*, unsigned char);   // 0x000000014043FAF0
void sub_00000001404502C0(void*);   // 0x00000001404502C0

// 0x0000000140450370
void sub_0000000140450370(Object_140450370* pArg1)
{
    unsigned char nLocal1;
    sub_000000014043FAF0(pArg1->p00, (Object_140450370_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001404502C0(pArg1);
}
