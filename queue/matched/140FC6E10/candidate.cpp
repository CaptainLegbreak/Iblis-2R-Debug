// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140485AA0;
struct Object_140FC6E10;
struct Object_140FC6E10_1;
struct Object_140FC6E10
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x29C];
    void* p2A8;                         // 0x2A8
};
struct Object_140FC6E10_1
{
    void* _unk0x00[2];
};

void* sub_0000000140396860(void*);   // 0x0000000140396860
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0
void* sub_0000000140FC7030(void*, int, void*);   // 0x0000000140FC7030
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000140FC6E10
void sub_0000000140FC6E10(Object_140FC6E10* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_000000014039A0F0(pArg2);
    void* pLocal3 = sub_0000000140396860(pArg2);
    Object_140FC6E10_1 tLocal5;
    void* pLocal4 = sub_0000000140485AA0((Object_140485AA0*)(&tLocal5), (long long)pLocal3, (long long)pLocal2);
    int nLocal6 = pArg1->n08;
    sub_0000000140FC7030(pLocal1, nLocal6, pLocal4);
    void* pLocal7 = (void*)TIME_GetNanoseconds();
    pArg1->p2A8 = pLocal7;
}
