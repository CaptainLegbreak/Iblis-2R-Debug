// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A0370;
struct Object_1433A0370_1;
struct Object_1433A0370_2;
struct Object_1433A0370
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1433A0370_1
{
    char _unk0x00[0x8];
    Object_1433A0370_2* p08;            // 0x08
};
struct Object_1433A0370_2
{
    void* p00;                          // 0x00
};


// 0x00000001433A0370
void sub_00000001433A0370(Object_1433A0370_1* pHead, Object_1433A0370* pEntry)
{
    pEntry->p00 = pHead;
    pEntry->p08 = pHead->p08;
    pHead->p08->p00 = pEntry;
    pHead->p08 = (Object_1433A0370_2*)pEntry;
}
