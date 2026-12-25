// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CB1B80;
struct Object_143CB1B80_1;
struct Object_143CB1B80
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143CB1B80_1
{
    void* _unk0x00[438];
};

void sub_0000000143CA7B40(void*, void*, unsigned char);   // 0x0000000143CA7B40
void sub_0000000143CB1610(void*);   // 0x0000000143CB1610

// 0x0000000143CB1B80
void sub_0000000143CB1B80(Object_143CB1B80* pArg1)
{
    unsigned char nLocal1;
    sub_0000000143CA7B40(pArg1->p00, (Object_143CB1B80_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000143CB1610(pArg1);
}
