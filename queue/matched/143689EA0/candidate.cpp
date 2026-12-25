// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143689EA0;
struct Object_143689EA0_1;
struct Object_143689EA0_2;
struct Object_143689EA0_3;
struct Object_143689EA0_4;
struct Object_143689EA0_5;
struct Object_143689EA0_6;
struct Object_143689EA0_7;
struct Object_143689EA0_8;
struct Object_143689EA0_9;
struct Object_143689EA0_10;
struct Object_143689EA0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143689EA0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143689EA0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143689EA0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143689EA0_4
{
    void* p00;                          // 0x00
};
struct Object_143689EA0_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143689EA0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_143689EA0_7
{
    void* p00;                          // 0x00
};
struct Object_143689EA0_8
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143689EA0_9
{
    unsigned char n00;                  // 0x00
};
struct Object_143689EA0_10
{
    void* p00;                          // 0x00
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" char* strchr(const char*, int);
extern "C" unsigned long long strlen(const char*);

// 0x0000000143689EA0
int sub_0000000143689EA0(void* pArg1, unsigned long long nArg2, Object_143689EA0_4* pArg3, Object_143689EA0_7* pArg4, Object_143689EA0_10* pArg5)
{
    int nLocal1 = 0;
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    Object_143689EA0_5* pLocal5 = 0;
    Object_143689EA0_8* pLocal6 = 0;
    unsigned long long nLocal7 = strlen((const char*)pArg1);
    if (nLocal7 > 0x7A1200)
    {
        return 43;
    }
    if (pArg4)
    {
        pLocal5 = (Object_143689EA0_5*)strchr((const char*)pArg1, 58);
        if (pLocal5 >= (void*)((char*)pArg1 + nArg2))
        {
            pLocal5 = 0;
        }
    }
    if (pArg5)
    {
        pLocal6 = (Object_143689EA0_8*)strchr((const char*)pArg1, 59);
        if (pLocal6 >= (void*)((char*)pArg1 + nArg2))
        {
            pLocal6 = 0;
        }
    }
    unsigned long long nLocal8 = pLocal5 ? (pLocal6 && (void*)pLocal5 > pLocal6 ? (unsigned long long)((char*)pLocal6 - (char*)pArg1) : (unsigned long long)((char*)pLocal5 - (char*)pArg1)) : (pLocal6 ? (unsigned long long)((char*)pLocal6 - (char*)pArg1) : nArg2);
    unsigned long long nLocal9 = pLocal5 ? (unsigned long long)((char*)(pLocal6 && (void*)pLocal6 > pLocal5 ? (void*)((char*)pLocal6 - (char*)pLocal5) : (void*)((char*)((char*)pArg1 + nArg2) - (char*)pLocal5)) - 1) : 0;
    unsigned long long nLocal10 = pLocal6 ? (unsigned long long)((char*)(pLocal5 && (void*)pLocal5 > pLocal6 ? (void*)((char*)pLocal5 - (char*)pLocal6) : (void*)((char*)((char*)pArg1 + nArg2) - (char*)pLocal6)) - 1) : 0;
    if (pArg3 && nLocal8)
    {
        pLocal2 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))((void*)(nLocal8 + 1));
        if (!pLocal2)
        {
            nLocal1 = 27;
        }
    }
    if (!nLocal1 && pArg4 && nLocal9)
    {
        pLocal3 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))((void*)(nLocal9 + 1));
        if (!pLocal3)
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
            nLocal1 = 27;
        }
    }
    if (!nLocal1 && pArg5 && nLocal10)
    {
        pLocal4 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))((void*)(nLocal10 + 1));
        if (!pLocal4)
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal3);
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
            nLocal1 = 27;
        }
    }
    if (!nLocal1)
    {
        if (pLocal2)
        {
            memcpy(pLocal2, pArg1, nLocal8);
            ((Object_143689EA0_3*)((char*)pLocal2 + nLocal8))->n00 = 0;
            do
            {
                ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg3->p00);
                pArg3->p00 = 0;
            } while (false);
            pArg3->p00 = pLocal2;
        }
        if (pLocal3)
        {
            memcpy(pLocal3, &pLocal5->n01, nLocal9);
            ((Object_143689EA0_6*)((char*)pLocal3 + nLocal9))->n00 = 0;
            do
            {
                ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg4->p00);
                pArg4->p00 = 0;
            } while (false);
            pArg4->p00 = pLocal3;
        }
        if (pLocal4)
        {
            memcpy(pLocal4, &pLocal6->n01, nLocal10);
            ((Object_143689EA0_9*)((char*)pLocal4 + nLocal10))->n00 = 0;
            do
            {
                ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg5->p00);
                pArg5->p00 = 0;
            } while (false);
            pArg5->p00 = pLocal4;
        }
    }
    return nLocal1;
}
