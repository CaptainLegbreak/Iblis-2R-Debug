// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EECAC0;
struct Object_143EECAC0_1;
struct Object_143EECAC0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143EECAC0_1
{
    void* _unk0x00[61];
};

void sub_0000000143EEBA10(void*, void*, void*, unsigned char);   // 0x0000000143EEBA10
void sub_0000000143EEC680(void*, void*);   // 0x0000000143EEC680
void sub_0000000143EEED30(void*);   // 0x0000000143EEED30

// 0x0000000143EECAC0
void* sub_0000000143EECAC0(void* pArg1, Object_143EECAC0* pArg2)
{
    sub_0000000143EEC680(pArg1, pArg2);
    sub_0000000143EEED30(pArg1);
    unsigned char nLocal1;
    sub_0000000143EEBA10(pArg1, pArg2->p00, (Object_143EECAC0_1*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}
