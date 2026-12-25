// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143712060;
struct Object_143712060_1;
struct Object_143712060_2;
struct Object_143712060_3;
struct Object_143712060_4;
struct Object_143712060
{
    void* p00;                          // 0x00
};
struct Object_143712060_1
{
    void* p00;                          // 0x00
};
struct Object_143712060_2
{
    void* p00;                          // 0x00
};
struct Object_143712060_3
{
    void* _unk0x00[1];
};
struct Object_143712060_4
{
    void* p00;                          // 0x00
};

void* sub_0000000143712120(void*);   // 0x0000000143712120
void* sub_0000000143712140(void*);   // 0x0000000143712140

// 0x0000000143712060
void* sub_0000000143712060(Object_143712060_4* pArg1, Object_143712060_1* pArg2, void* pArg3)
{
    void* pLocal1 = ((Object_143712060*)sub_0000000143712140(pArg2))->p00;
    *(Object_143712060_3*)&pArg2->p00 = *(Object_143712060_3*)&((Object_143712060_2*)sub_0000000143712120(pArg3))->p00;
    pArg1->p00 = pLocal1;
    return pArg1;
}
