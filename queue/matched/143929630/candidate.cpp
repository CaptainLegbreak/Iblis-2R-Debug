// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143929630;
struct Object_143929630_1;
struct Object_143929630_1
{
    void* _unk0x00[2];
};
struct Object_143929630
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000143929330(void*, void*, void*);   // 0x0000000143929330
void* sub_0000000143929BE0(void*);   // 0x0000000143929BE0
void sub_0000000143929F90(void*);   // 0x0000000143929F90
void* sub_000000014392AA40(void*);   // 0x000000014392AA40
void* sub_000000014392AE70(void*, void*);   // 0x000000014392AE70
void* sub_000000014392B500(void*);   // 0x000000014392B500
void _Xlength_error(void*);   // 0x00000001439F4770
// iblis: differs its verified types are not declared in this unit

// 0x0000000143929630
void* sub_0000000143929630(void* pArg1, void* pArg2, void* pArg3)
{
    long long* pLocal1 = (long long*)(&((Object_143929630*)pArg1)->n10);
    if (*pLocal1 == (long long)sub_000000014392B500(pArg1))
        _Xlength_error((void*)"list too long");
    void* pLocal2 = sub_000000014392AA40(pArg1);
    void* pLocal3 = sub_0000000143929BE0(pArg3);
    Object_143929630_1 tLocal4;
    sub_0000000143929330(&tLocal4, pLocal2, pLocal3);
    ++*pLocal1;
    void* pLocal5 = sub_000000014392AE70(&tLocal4, pArg2);
    sub_0000000143929F90(&tLocal4);
    return pLocal5;
}
