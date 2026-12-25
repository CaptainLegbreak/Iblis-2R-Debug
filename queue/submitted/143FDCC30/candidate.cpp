// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D37F80;
struct Object_143FDCC30;
struct Object_143FDCC30_1;
struct Object_143FDCC30
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143FDCC30_1
{
    long long _unk0x00[421];
};

void sub_0000000143D37F80(Object_143D37F80*, void*, unsigned char);   // 0x0000000143D37F80
void sub_0000000143D49C90(void*);   // 0x0000000143D49C90

// 0x0000000143FDCC30
void sub_0000000143FDCC30(Object_143FDCC30* pArg1)
{
    unsigned char nLocal1;
    sub_0000000143D37F80((Object_143D37F80*)pArg1->p00, (Object_143FDCC30_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000143D49C90(pArg1);
}
