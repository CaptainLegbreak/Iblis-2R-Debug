// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143092000;
struct Object_143092000_1;
struct Object_143092000_2;
struct Object_143092000_3;
struct Object_143092000
{
    long long _unk0x00[12];
};
struct Object_143092000_2
{
    long long _unk0x00[36];
};
struct Object_143092000_1
{
    char _unk0x00[0xD0];
    Object_143092000_2 aD0[1];
};
struct Object_143092000_3
{
    char _unk0x00[0x410];
    unsigned char n410;                 // 0x410
};

void sub_0000000143092F10(void*, void*, int, void*);   // 0x0000000143092F10
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143092000
void sub_0000000143092000(Object_143092000_3* pArg1, Object_143092000_1* pArg2, void* pArg3)
{
    sub_0000000143092F10(pArg1, &((Object_143092000*)(&pArg2->aD0[0]))[0], 24, pArg3);
    pArg1->n410 = 1;
}
