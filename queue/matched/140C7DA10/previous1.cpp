// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140485AA0;
struct Object_140C7DA10;
struct Object_140C7DA10_1;
struct Object_140C7DA10_2;
struct Object_140C7DA10_3;
struct Object_140C7DA10
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140C7DA10_1
{
    Object_140C7DA10* p00;              // 0x00
};
struct Object_140C7DA10_2
{
    void* _unk0x00[2];
};
struct Object_140C7DA10_3
{
    int n00;                            // 0x00
};

void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0
void* sub_0000000140FC3E80();   // 0x0000000140FC3E80

// 0x0000000140C7DA10
void sub_0000000140C7DA10(Object_140C7DA10_3* pArg1, long long nArg2, long long nArg3)
{
    Object_140C7DA10_1* pLocal1 = (Object_140C7DA10_1*)sub_0000000140FC3E80();
    void* pLocal2 = pLocal1->p00->p28;
    Object_140C7DA10_2 tLocal4;
    void* pLocal3 = sub_0000000140485AA0((Object_140485AA0*)(&tLocal4), nArg2, nArg3);
    int nLocal5 = pArg1->n00;
    ((void (*)(void*, int, void*))pLocal2)(pLocal1, nLocal5, pLocal3);
}
