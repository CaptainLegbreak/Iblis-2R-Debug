// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F0DFC0;
struct Object_144F0DFC0_1;
struct Object_144F0DFC0_2;
struct Object_144F0DFC0_3;
struct Object_144F0DFC0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    void* p48;                          // 0x48
};
struct Object_144F0DFC0_1
{
    void* p00;                          // 0x00
};
struct Object_144F0DFC0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_144F0DFC0_3
{
    long long _unk0x00[1];
};

void* sub_0000000143D5B100(void*, void*, void*);   // 0x0000000143D5B100
void* sub_0000000144F0EF80(void*, void*);   // 0x0000000144F0EF80

// 0x0000000144F0DFC0
void sub_0000000144F0DFC0(Object_144F0DFC0* pArg1)
{
    void* pLocal1 = pArg1;
    void* pLocal4;
    void* pLocal3;
    *(Object_144F0DFC0_3*)&pArg1->p48 = *(Object_144F0DFC0_3*)&((Object_144F0DFC0_1*)sub_0000000143D5B100(&pLocal3, sub_0000000144F0EF80(pLocal1, &pLocal4), &((Object_144F0DFC0_2*)(&pArg1->n30))->n00))->p00;
}
