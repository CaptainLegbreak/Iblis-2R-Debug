// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441CB100;
struct Object_1441CB100_1;
struct Object_1441CB100_2;
struct Object_1441CB100_3;
struct Object_1441CB100_4;
struct Object_1441CB100
{
    char _unk0x00[0x8];
    Object_1441CB100_2* p08;            // 0x08
};
struct Object_1441CB100_1
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_1441CB100_2
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_1441CB100_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x18];
};
struct Object_1441CB100_4
{
    void* p00;                          // 0x00
};

extern "C" void* __acrt_iob_func(unsigned int);
int sub_0000000143B07260(int, void*);   // 0x0000000143B07260
extern "C" int _fileno(void*);

// 0x00000001441CB100
int sub_00000001441CB100(Object_1441CB100* pArg1, Object_1441CB100_4* pArg2, void* pArg3)
{
    Object_1441CB100_1* pLocal1 = (Object_1441CB100_1*)pArg1->p08;
    if (pLocal1->p70 == __acrt_iob_func(0))
    {
        return 2;
    }
    else
    {
        Object_1441CB100_3 tLocal2;
        if (sub_0000000143B07260(_fileno(pArg1->p08->p70), &tLocal2))
        {
            return 1;
        }
        else
        {
            pArg2->p00 = tLocal2.p18;
            return 0;
        }
    }
}
