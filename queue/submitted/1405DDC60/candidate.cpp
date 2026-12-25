// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405DDC60;
struct Object_1405DDC60_1;
struct Object_1405DDC60
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1405DDC60_1
{
    void* _unk0x00[10];
};

void sub_00000001405D62D0(void*, void*, unsigned char);   // 0x00000001405D62D0

// 0x00000001405DDC60
void sub_00000001405DDC60(Object_1405DDC60* pArg1)
{
    unsigned char nLocal1;
    sub_00000001405D62D0(pArg1->p00, (Object_1405DDC60_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}
