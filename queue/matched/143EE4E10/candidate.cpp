// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EE4E10;
struct Object_143EE4E10_1;
struct Object_143EE4E10_1
{
    long long _unk0x00[5];
};
struct Object_143EE4E10
{
    char _unk0x00[0x558];
    Object_143EE4E10_1 a558[16];
    char _unk0x7D8[0x14];
    int n7EC;                           // 0x7EC
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

// 0x0000000143EE4E10
void* sub_0000000143EE4E10(Object_143EE4E10* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->a558[pArg1->n7EC];
    ((sub_00000001403C03E0_Pair*)pLocal1)->Make(pArg2);
    return pArg2;
}
