// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DD74D0;
struct Object_140DD74D0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};


// 0x0000000140DD74D0
void sub_0000000140DD74D0(Object_140DD74D0* pArg1, long long nArg2)
{
    ((long long*)pArg1)[0] = nArg2;
    ((long long*)pArg1)[1] = nArg2;
    pArg1->p10 = 0;
    pArg1->n18 = 0;
}
