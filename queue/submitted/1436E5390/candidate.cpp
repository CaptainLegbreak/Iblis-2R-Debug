// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E5390;
struct Object_1436E5390_1;
struct Object_1436E5390
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1436E5390_1
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
void* sub_00000001436E5020(void*, void*, void*);   // 0x00000001436E5020
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001436E5390
void* sub_00000001436E5390(void* pArg1)
{
    void* pLocal1 = 0;
    long long nLocal2 = (long long)sub_00000001436E5020(0, 0, pArg1);
    if (nLocal2 >= 0)
    {
        pLocal1 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))((void*)(nLocal2 + 1));
        if (pLocal1)
        {
            sub_00000001436E5020(pLocal1, (void*)(nLocal2 + 1), pArg1);
            ((Object_1436E5390_1*)((char*)pLocal1 + nLocal2))->n00 = 0;
        }
    }
    return pLocal1;
}
