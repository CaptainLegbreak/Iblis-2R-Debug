// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_1419C55D0;
struct Object_1419C55D0_1;
struct Object_1419C55D0_2;
struct Object_1419C55D0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1419C55D0_1
{
    long long _unk0x00[5];
};
struct Object_1419C55D0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140884A70(void*);   // 0x0000000140884A70
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void* sub_000000014088C800(void*);   // 0x000000014088C800
void* Library_1419B5B20(void*, void*);   // 0x00000001419B5B20
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_00000001419BF080(void*);   // 0x00000001419BF080
void* sub_00000001419C5570(void*, void*, void*, void*);   // 0x00000001419C5570

// 0x00000001419C55D0
bool sub_00000001419C55D0(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_00000001419BF080(pArg1);
    unsigned long long nLocal2 = (unsigned long long)(&((Object_1419C55D0*)sub_0000000140884A70(&nArg2))->n01);
    void* pLocal3 = sub_0000000140884A70(&nArg2);
    Object_1419C55D0_1 tLocal4;
    sub_00000001419C5570(pLocal1, &tLocal4, pLocal3, (void*)nLocal2);
    unsigned char nLocal5 = sub_000000014088C800(&tLocal4) == (void*)1 ? ((Object_1419C55D0_2*)Library_1419B5B20(&tLocal4, 0))->n00 : nArg2;
    sub_0000000140886B70((Object_140886B70*)(&tLocal4));
    return *(bool*)&nLocal5;
}
