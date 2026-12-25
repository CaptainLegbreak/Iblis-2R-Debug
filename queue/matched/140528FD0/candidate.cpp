// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140528FD0;
struct Object_140528FD0
{
    char _unk0x00[8];
};

void* sub_000000014052E030(void*);   // 0x000000014052E030
void* sub_000000014052F2C0(void*, void*);   // 0x000000014052F2C0
void sub_0000000140530B20(void*);   // 0x0000000140530B20
void sub_0000000140535AE0(void*, void*);   // 0x0000000140535AE0

// 0x0000000140528FD0
void* sub_0000000140528FD0(void* pArg1, void* pArg2)
{
    Object_140528FD0 tLocal2;
    void* pLocal1 = sub_000000014052F2C0(&tLocal2, sub_000000014052E030(pArg2));
    sub_0000000140535AE0(pLocal1, pArg1);
    sub_0000000140530B20(&tLocal2);
    return pArg1;
}
