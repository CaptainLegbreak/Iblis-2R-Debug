// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431780D0;
struct Object_1431780D0_1;
struct Object_1431780D0_2;
struct Object_1431780D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1431780D0_1
{
    void* p00;                          // 0x00
};
struct Object_1431780D0_2
{
    long long _unk0x00[1];
};

void* sub_0000000143177670(void*);   // 0x0000000143177670
void* sub_000000014317EEA0(void*);   // 0x000000014317EEA0

// 0x00000001431780D0
void* sub_00000001431780D0(Object_1431780D0* pArg1, void* pArg2)
{
    *(Object_1431780D0_2*)&pArg1->p00 = *(Object_1431780D0_2*)&((Object_1431780D0_1*)sub_0000000143177670(pArg2))->p00;
    pArg1->p08 = sub_000000014317EEA0(pArg2);
    return pArg1;
}
