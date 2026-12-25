// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140504060;
struct Object_140504060_1;
struct Object_140504060_2;
struct Object_140504060_3;
struct Object_140504060
{
    void* p00;                          // 0x00
};
struct Object_140504060_1
{
    void* p00;                          // 0x00
};
struct Object_140504060_2
{
    void* _unk0x00[1];
};
struct Object_140504060_3
{
    void* p00;                          // 0x00
};

void* sub_0000000140503160(void*);   // 0x0000000140503160

// 0x0000000140504060
void sub_0000000140504060(Object_140504060_1* pArg1, Object_140504060_3* pArg2)
{
    void* pLocal1 = ((Object_140504060*)sub_0000000140503160(pArg1))->p00;
    *(Object_140504060_2*)&pArg1->p00 = *(Object_140504060_2*)&((Object_140504060*)sub_0000000140503160(pArg2))->p00;
    *(Object_140504060_2*)&pArg2->p00 = *(Object_140504060_2*)&((Object_140504060*)sub_0000000140503160(&pLocal1))->p00;
}
