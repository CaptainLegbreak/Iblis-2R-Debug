// The code of 0x0000000140951900 with other addresses and constants; the names are placeholders.
struct Object_140951460;
struct Object_140951460_1;
struct Object_140951460
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140951460_1
{
    void* _unk0x00[28];
};

void sub_000000014093EFF0(void*, void*, unsigned char);   // 0x000000014093EFF0
void sub_000000014094F8F0(void*);   // 0x000000014094F8F0

// 0x0000000140951460
void sub_0000000140951460(Object_140951460* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093EFF0(pArg1->p00, (Object_140951460_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094F8F0(pArg1);
}
