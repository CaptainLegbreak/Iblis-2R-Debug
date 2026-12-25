// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EDEC10;
struct Object_143EDEC10_1;
struct Object_143EDEC10_2;
struct Object_143EDEC10_3;
struct Object_143EDEC10
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
};
struct Object_143EDEC10_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143EDEC10_2
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143EDEC10_3
{
    Object_143EDEC10_2* p00;            // 0x00
};

void* sub_0000000143EE3470(void*);   // 0x0000000143EE3470
void* sub_0000000143EE5800(void*);   // 0x0000000143EE5800
void* sub_0000000143EE5A00(void*);   // 0x0000000143EE5A00

// 0x0000000143EDEC10
void sub_0000000143EDEC10(Object_143EDEC10* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n180;
    Object_143EDEC10_1* pLocal2 = (Object_143EDEC10_1*)sub_0000000143EE5800(pLocal1);
    void* pLocal3 = sub_0000000143EE5A00(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_143EDEC10_1*)(&pLocal2->n08))
    {
        void* pLocal4 = pLocal2;
        Object_143EDEC10_3* pLocal5 = (Object_143EDEC10_3*)sub_0000000143EE3470(pLocal4);
        void* pLocal6 = pLocal5->p00->p30;
        ((void (*)(void*, void*))pLocal6)(pLocal5, pArg2);
    }
}
