// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441CB010;
struct Object_1441CB010_1;
struct Object_1441CB010_2;
struct Object_1441CB010
{
    char _unk0x00[0x8];
    Object_1441CB010_2* p08;            // 0x08
};
struct Object_1441CB010_1
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_1441CB010_2
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};

extern "C" void* __acrt_iob_func(unsigned int);
int sub_0000000143AE9320(void*, void*, int);   // 0x0000000143AE9320

// 0x00000001441CB010
int sub_00000001441CB010(Object_1441CB010* pArg1, void* pArg2, void* pArg3)
{
    Object_1441CB010_1* pLocal1 = (Object_1441CB010_1*)pArg1->p08;
    if (pLocal1->p70 == __acrt_iob_func(0))
    {
        return 2;
    }
    else
    {
        if (sub_0000000143AE9320(pArg1->p08->p70, pArg2, 0) < 0)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
}
