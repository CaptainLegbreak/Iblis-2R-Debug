// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436C9360;
struct Object_1436C9360_1;
struct Object_1436C9360_2;
struct Object_1436C9360_3;
struct Object_1436C9360
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1436C9360_1
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
    char _unk0xB0[0xE8];
    void* p198;                         // 0x198
    char _unk0x1A0[0x20F];
    unsigned char n3AF;                 // 0x3AF
    char _unk0x3B0[0x320];
    unsigned char n6D0;                 // 0x6D0
};
struct Object_1436C9360_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    void* p30;                          // 0x30
};
struct Object_1436C9360_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
void sub_0000000143697AF0(void*, int);   // 0x0000000143697AF0
extern "C" char* strchr(const char*, int);

// 0x00000001436C9360
int sub_00000001436C9360(Object_1436C9360* pArg1, void* pArg2)
{
    Object_1436C9360_1* pLocal1 = (Object_1436C9360_1*)pArg1->p18;
    Object_1436C9360_2* pLocal2 = (Object_1436C9360_2*)(&pLocal1->n6D0);
    if (!pLocal1->n3AF)
    {
        return 67;
    }
    pLocal2->n00 = 1;
    pLocal2->p30 = ((void* (*)(int))((void*)(*(long long*)g_0000000149ADA070)))(0x9000);
    if (!pLocal2->p30)
    {
        return 27;
    }
    sub_0000000143697AF0(pLocal1, 0);
    Object_1436C9360_3* pLocal3 = (Object_1436C9360_3*)strchr((const char*)pLocal1->p198, 47);
    if (!pLocal3)
    {
        pLocal3 = (Object_1436C9360_3*)strchr((const char*)pLocal1->p198, 92);
    }
    if (pLocal3)
    {
        pLocal2->n08 = (unsigned long long)(&pLocal3->n01);
        pLocal2->p10 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pLocal1->p198);
        if (!pLocal2->p10)
        {
            return 27;
        }
        ((unsigned char*)pLocal2->p10)[((char*)pLocal3 - (char*)pLocal1->p198)] = 0;
    }
    else
    {
        pLocal2->n08 = (unsigned long long)pLocal1->p198;
        pLocal2->p10 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pLocal1->pA8);
        if (!pLocal2->p10)
        {
            return 27;
        }
    }
    return 0;
}
