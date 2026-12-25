// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CB1B20;
struct Object_143CB1B20_1;
struct Object_143CB1B20
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143CB1B20_1
{
    long long _unk0x00[69];
};

void sub_0000000143CA7AE0(void*, void*, unsigned char);   // 0x0000000143CA7AE0
void sub_0000000143CB15B0(void*);   // 0x0000000143CB15B0

// 0x0000000143CB1B20
void sub_0000000143CB1B20(Object_143CB1B20* pArg1)
{
    unsigned char nLocal1;
    sub_0000000143CA7AE0(pArg1->p00, (Object_143CB1B20_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000143CB15B0(pArg1);
}
