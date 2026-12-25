// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143674920;
struct Object_143674920_1;
struct Object_143674920
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_143674920_1
{
    char _unk0x00[0x3E8];
    Object_143674920* p3E8;             // 0x3E8
};


// 0x0000000143674920
int sub_0000000143674920(void* pArg1, Object_143674920_1* pArg2, void* pArg3)
{
    if (pArg2 && pArg2->p3E8->p48)
    {
        return ((int (*)(void*, void*, void*))pArg2->p3E8->p48)(pArg1, pArg2, pArg3);
    }
    return 0;
}
