// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FDCD80;
struct Object_143FDCD80_1;
struct Object_143FDCD80
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143FDCD80_1
{
    void* _unk0x00[421];
};

void sub_0000000143D37F80(void*, void*, unsigned char);   // 0x0000000143D37F80

// 0x0000000143FDCD80
void sub_0000000143FDCD80(Object_143FDCD80* pArg1)
{
    unsigned char nLocal1;
    sub_0000000143D37F80(pArg1->p00, (Object_143FDCD80_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}
