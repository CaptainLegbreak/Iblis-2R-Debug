// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F6B880;
struct Object_140F6B880_1;
struct Object_140F6B880
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140F6B880_1
{
    void* _unk0x00[168];
};

void sub_0000000140F632B0(void*, void*, unsigned char);   // 0x0000000140F632B0

// 0x0000000140F6B880
void sub_0000000140F6B880(Object_140F6B880* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140F632B0(pArg1->p00, (Object_140F6B880_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}
