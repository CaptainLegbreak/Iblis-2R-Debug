// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405DDC00;
struct Object_1405DDC00_1;
struct Object_1405DDC00
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1405DDC00_1
{
    void* _unk0x00[12];
};

void sub_00000001405D6210(void*, void*, unsigned char);   // 0x00000001405D6210

// 0x00000001405DDC00
void sub_00000001405DDC00(Object_1405DDC00* pArg1)
{
    unsigned char nLocal1;
    sub_00000001405D6210(pArg1->p00, (Object_1405DDC00_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}
