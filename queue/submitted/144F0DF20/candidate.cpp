// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F0DF20;
struct Object_144F0DF20_1;
struct Object_144F0DF20_2;
struct Object_144F0DF20_3;
struct Object_144F0DF20
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    void* p50;                          // 0x50
};
struct Object_144F0DF20_1
{
    void* p00;                          // 0x00
};
struct Object_144F0DF20_2
{
    unsigned char n00;                  // 0x00
};
struct Object_144F0DF20_3
{
    long long _unk0x00[1];
};

void* sub_0000000143D5B100(void*, void*, void*);   // 0x0000000143D5B100
void* sub_0000000144F0EF80(void*, void*);   // 0x0000000144F0EF80

// 0x0000000144F0DF20
void sub_0000000144F0DF20(Object_144F0DF20* pArg1)
{
    void* pLocal1 = pArg1;
    void* pLocal3;
    void* pLocal4;
    *(Object_144F0DF20_3*)&pArg1->p50 = *(Object_144F0DF20_3*)&((Object_144F0DF20_1*)sub_0000000143D5B100(&pLocal3, sub_0000000144F0EF80(pLocal1, &pLocal4), &((Object_144F0DF20_2*)(&pArg1->n28))->n00))->p00;
}
