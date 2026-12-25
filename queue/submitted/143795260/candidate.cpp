// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437951A0;
struct Object_143795260;
struct Object_143795260
{
    unsigned long long n00;             // 0x00
};

void* sub_0000000140352640(void**, void**);   // 0x0000000140352640
void* sub_00000001437951A0(long long, Object_1437951A0*);   // 0x00000001437951A0
void sub_0000000143795310(void**);   // 0x0000000143795310
void* sub_0000000143795350(long long*);   // 0x0000000143795350
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143795260
void* sub_0000000143795260(void* pArg1, long long nArg2, void* pArg3)
{
    if (!pArg1)
    {
        return sub_00000001437951A0(nArg2, (Object_1437951A0*)pArg3);
    }
    if (!nArg2)
    {
        sub_0000000143795310((void**)pArg1);
        return 0;
    }
    void* pLocal1 = sub_00000001437951A0(nArg2, (Object_1437951A0*)pArg3);
    if (pLocal1 && pArg1)
    {
        void* pLocal2 = sub_0000000143795350((long long*)pArg1);
        memcpy(pLocal1, pArg1, ((Object_143795260*)sub_0000000140352640(&pLocal2, (void**)(&nArg2)))->n00);
        sub_0000000143795310((void**)pArg1);
    }
    return pLocal1;
}
