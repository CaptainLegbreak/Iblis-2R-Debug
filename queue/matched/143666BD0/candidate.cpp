// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143666BD0;
struct Object_143666BD0_1;
struct Object_143666BD0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_143666BD0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
void* sub_0000000143666C60(void*);   // 0x0000000143666C60

// 0x0000000143666BD0
void* sub_0000000143666BD0(void* pArg1, void* pArg2)
{
    do
    {
    } while (false);
    Object_143666BD0* pLocal1 = (Object_143666BD0*)((void* (*)(int))((void*)(*(long long*)g_0000000149ADA070)))(16);
    if (!pLocal1)
    {
        return 0;
    }
    pLocal1->p08 = 0;
    pLocal1->p00 = pArg2;
    if (!pArg1)
    {
        return pLocal1;
    }
    Object_143666BD0_1* pLocal2 = (Object_143666BD0_1*)sub_0000000143666C60(pArg1);
    pLocal2->p08 = pLocal1;
    return pArg1;
}
