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
void* sub_0000000143793AF0(void* arr)
{
    if (!((long long*)arr)[0])
    {
        return (void*)1;
    }
    Object_143793AF0_1* len = 0;
    Object_143793AF0* p = (Object_143793AF0*)arr;
    for (; p->p00; p = (Object_143793AF0*)(&p->n08))
    {
        len = (Object_143793AF0_1*)(&len->a03[strlen((const char*)p->p00)]);
    }
    return len;
}
