// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408F4B10;
struct Object_1408F4B10_1;
struct Object_1408F4B10
{
    void* _unk0x00[2];
};
struct Object_1408F4B10_1
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x27];
    void* p580;                         // 0x580
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* sub_0000000140F4D8A0(void*);   // 0x0000000140F4D8A0

// 0x00000001408F4B10
void sub_00000001408F4B10(Object_1408F4B10_1* pArg1)
{
    Object_1408F4B10 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = &pArg1->n558;
    pArg1->p580 = sub_0000000140F4D8A0(((sub_00000001403C03E0_Pair*)pLocal3)->Make(pLocal1));
}
