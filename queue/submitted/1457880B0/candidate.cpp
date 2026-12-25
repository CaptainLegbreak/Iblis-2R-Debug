// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1457880B0;
struct Object_1457880B0_1;
struct Object_1457880B0
{
    void* _unk0x00[4];
};
struct Object_1457880B0_1
{
    char _unk0x00[0x660];
    unsigned char n660;                 // 0x660
    char _unk0x661[0x7];
    unsigned char n668;                 // 0x668
    char _unk0x669[0xF];
    unsigned char n678;                 // 0x678
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000145786740(void*);   // 0x0000000145786740
void* sub_00000001457A63D0(void*, void*, void*);   // 0x00000001457A63D0
// iblis: differs the object is seen here through a placeholder type of this unit
float sub_00000001457A6440(void*);   // 0x00000001457A6440
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001457C31A0(void*);   // 0x00000001457C31A0

// 0x00000001457880B0
unsigned char sub_00000001457880B0(Object_1457880B0_1* pArg1)
{
    Object_1457880B0 tLocal1;
    sub_00000001457A63D0(&tLocal1, &pArg1->n678, sub_0000000145786740(&pArg1->n668));
    void* pLocal2;
    Lock_143E5C680(&pLocal2, &pArg1->n660);
    unsigned char nLocal3 = (unsigned char)sub_00000001457C31A0(pArg1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    sub_00000001457A6440(&tLocal1);
    return (unsigned char)nLocal3;
}
