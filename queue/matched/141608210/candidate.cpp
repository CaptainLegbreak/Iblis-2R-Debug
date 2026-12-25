// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141608210;
struct Object_141608210_1;
struct Object_141608210
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x27];
    void* p580;                         // 0x580
    char _unk0x588[0xABC];
    unsigned char n1044;                // 0x1044
    char _unk0x1045[0x3FF];
    unsigned int n1444;                 // 0x1444
};
struct Object_141608210_1
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* sub_0000000140F4DA90(void*, unsigned long long);   // 0x0000000140F4DA90
void sub_00000001416039B0(void*, unsigned char);   // 0x00000001416039B0
void sub_0000000141604BF0(void*, void*, unsigned char);   // 0x0000000141604BF0

// 0x0000000141608210
void sub_0000000141608210(Object_141608210* pArg1)
{
    sub_00000001416039B0(pArg1, 0);
    sub_0000000141604BF0(pArg1, &pArg1->n1044, 1);
    unsigned long long nLocal1 = (unsigned long long)pArg1->n1444;
    Object_141608210_1 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = &pArg1->n558;
    void* pLocal5 = ((sub_00000001403C03E0_Pair*)pLocal4)->Make(pLocal2);
    pArg1->p580 = sub_0000000140F4DA90(pLocal5, nLocal1);
}
