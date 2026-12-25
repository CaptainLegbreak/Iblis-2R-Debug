// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140485AA0;
struct Object_140C7D9A0;
struct Object_140C7D9A0_1;
struct Object_140C7D9A0_2;
struct Object_140C7D9A0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140C7D9A0_1
{
    Object_140C7D9A0* p00;              // 0x00
};
struct Object_140C7D9A0_2
{
    void* _unk0x00[3];
};

void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0
void* sub_0000000140FC3E80();   // 0x0000000140FC3E80

// 0x0000000140C7D9A0
int sub_0000000140C7D9A0(int nArg1, long long nArg2, int nArg3)
{
    Object_140C7D9A0_1* pLocal1 = (Object_140C7D9A0_1*)sub_0000000140FC3E80();
    void* pLocal2 = pLocal1->p00->p28;
    Object_140C7D9A0_2 tLocal4;
    void* pLocal3 = sub_0000000140485AA0((Object_140485AA0*)(&tLocal4), nArg2, (long long)nArg3);
    ((void (*)(void*, int, void*))pLocal2)(pLocal1, nArg1, pLocal3);
    return 1;
}
