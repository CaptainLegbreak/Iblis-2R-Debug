// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EEE9D0;
struct Object_143EEE9D0_1;
struct Object_143EEE9D0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143EEE9D0_1
{
    long long _unk0x00[61];
};

void sub_0000000143EEBBA0(void*, void*, unsigned char);   // 0x0000000143EEBBA0
void sub_0000000143EEE920(void*);   // 0x0000000143EEE920

// 0x0000000143EEE9D0
void sub_0000000143EEE9D0(Object_143EEE9D0* pArg1)
{
    unsigned char nLocal1;
    sub_0000000143EEBBA0(pArg1->p00, (Object_143EEE9D0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000143EEE920(pArg1);
}
