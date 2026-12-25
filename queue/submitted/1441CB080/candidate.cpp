// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441CB080;
struct Object_1441CB080_1;
struct Object_1441CB080_2;
struct Object_1441CB080_3;
struct Object_1441CB080
{
    char _unk0x00[0x8];
    Object_1441CB080_2* p08;            // 0x08
};
struct Object_1441CB080_1
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_1441CB080_2
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_1441CB080_3
{
    void* p00;                          // 0x00
};

extern "C" void* __acrt_iob_func(unsigned int);
void* sub_0000000143AEA5D0(void*);   // 0x0000000143AEA5D0

// 0x00000001441CB080
int sub_00000001441CB080(Object_1441CB080* pArg1, Object_1441CB080_3* pArg2, void* pArg3)
{
    Object_1441CB080_1* pLocal1 = (Object_1441CB080_1*)pArg1->p08;
    if (pLocal1->p70 == __acrt_iob_func(0))
    {
        return 2;
    }
    else
    {
        void* pLocal2 = sub_0000000143AEA5D0(pArg1->p08->p70);
        if ((long long)pLocal2 < 0)
        {
            return 1;
        }
        else
        {
            pArg2->p00 = pLocal2;
            return 0;
        }
    }
}
