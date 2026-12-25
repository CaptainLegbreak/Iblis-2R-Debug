// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CA52B0;
struct Object_143CA52B0_1;
struct Object_143CA52B0
{
    long long _unk0x00[4];
};
struct Object_143CA52B0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
};

extern unsigned char g_00000001485B7FAB;   // 0x00000001485B7FAB
void sub_0000000140386EF0(void*);   // 0x0000000140386EF0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_0000000143CA6F00(void*, void*);   // 0x0000000143CA6F00
bool sub_0000000143CA7020(void*, void*);   // 0x0000000143CA7020
void sub_0000000143CA9C70(void*, void*);   // 0x0000000143CA9C70
void sub_0000000143CA9D70(void*, unsigned char);   // 0x0000000143CA9D70
bool sub_0000000143CB41B0(void*);   // 0x0000000143CB41B0
void* sub_0000000143CB4C10(void*);   // 0x0000000143CB4C10
void sub_0000000143CB5C80(void*);   // 0x0000000143CB5C80

// 0x0000000143CA52B0
void* Get_143CA52B0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143CA52B0 tLocal1;
    sub_0000000143CA9D70(&tLocal1, g_00000001485B7FAB);
    if (!sub_0000000143CB41B0(pArg3))
    {
        Object_143CA52B0_1* pLocal2 = (Object_143CA52B0_1*)sub_0000000143CB4C10(pArg3);
        void* pLocal3 = (void*)TIME_GetNanoseconds();
        if (sub_0000000143CA7020(pLocal2->p18, pLocal3))
        {
            sub_0000000143CA6F00(&tLocal1, &pLocal2->n00);
            sub_0000000143CB5C80(pArg3);
        }
    }
    sub_0000000143CA9C70(pArg2, &tLocal1);
    sub_0000000140386EF0(&tLocal1);
    return pArg2;
}
