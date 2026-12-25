// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140951400;
struct Object_140951400_1;
struct Object_140951400
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140951400_1
{
    void* _unk0x00[45];
};

void sub_000000014093EFD0(void*, void*, unsigned char);   // 0x000000014093EFD0
void sub_000000014094F890(void*);   // 0x000000014094F890

// 0x0000000140951400
void sub_0000000140951400(Object_140951400* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093EFD0(pArg1->p00, (Object_140951400_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094F890(pArg1);
}
