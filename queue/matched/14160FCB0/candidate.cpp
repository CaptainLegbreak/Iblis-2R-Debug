// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14160FD20;
struct Object_14160FCB0;
struct Object_14160FCB0_1;
struct Object_14160FCB0
{
    void* _unk0x00[2];
};
struct Object_14160FCB0_1
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* sub_0000000140F4DA10(void*, long long);   // 0x0000000140F4DA10
void* sub_000000014160FD20(Object_14160FD20*);   // 0x000000014160FD20

// 0x000000014160FCB0
int sub_000000014160FCB0(Object_14160FCB0_1* pArg1)
{
    void* pLocal1 = sub_000000014160FD20((Object_14160FD20*)pArg1);
    Object_14160FCB0 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = &pArg1->n558;
    void* pLocal5 = ((sub_00000001403C03E0_Pair*)pLocal4)->Make(pLocal2);
    return (int)(long long)sub_0000000140F4DA10(pLocal5, (long long)pLocal1);
}
