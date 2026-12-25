// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143793AF0;
struct Object_143793AF0_1;
struct Object_143793AF0_2;
struct Object_143793AF0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143793AF0_2
{
    char _unk0x00[0x2];
};
struct Object_143793AF0_1
{
    char _unk0x00[0x3];
    Object_143793AF0_2 a03[1];
};

extern "C" unsigned long long strlen(const char*);

// 0x0000000143793AF0
void* sub_0000000143793AF0(void* pArg1)
{
    if (!((long long*)pArg1)[0])
    {
        return (void*)1;
    }
    Object_143793AF0_1* pLocal1 = 0;
    Object_143793AF0* pLocal2 = (Object_143793AF0*)pArg1;
    for (; pLocal2->p00; pLocal2 = (Object_143793AF0*)(&pLocal2->n08))
    {
        pLocal1 = (Object_143793AF0_1*)(&pLocal1->a03[strlen((const char*)pLocal2->p00)]);
    }
    return pLocal1;
}
