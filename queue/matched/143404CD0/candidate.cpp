// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143404CD0;
struct Object_143404CD0_1;
struct Object_143404CD0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x10];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_143404CD0_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x10];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};


// 0x0000000143404CD0
int sub_0000000143404CD0(Object_143404CD0* pArg1, Object_143404CD0_1* pArg2, char nArg3)
{
    if (!pArg1 || !pArg2)
    {
        return 0;
    }
    if ((void*)pArg1 == pArg2)
    {
        return 0;
    }
    ((void (*)(void*, int, int))pArg1->p28)(pArg1, 0, 0);
    ((void (*)(void*, int, int))pArg2->p28)(pArg2, 0, 0);
    int nLocal1;
    int nLocal2;
    for (;;)
    {
        nLocal1 = ((int (*)(void*))pArg1->p48)(pArg1);
        nLocal2 = ((int (*)(void*))pArg2->p48)(pArg2);
        if (nLocal1 != nLocal2)
        {
            break;
        }
        if (nLocal1 == -1)
        {
            return 0;
        }
    }
    if (nLocal1 >= 0xD800 && nLocal2 >= 0xD800 && nArg3)
    {
        if ((nLocal1 <= 0xDBFF && (((int (*)(void*))pArg1->p40)(pArg1) & 0xFFFFFC00) == 0xDC00) || ((nLocal1 & 0xFFFFFC00) == 0xDC00 && (((void (*)(void*))pArg1->p50)(pArg1), (((int (*)(void*))pArg1->p50)(pArg1) & 0xFFFFFC00) == 0xD800)))
        {
        }
        else
        {
            nLocal1 -= 0x2800;
        }
        if ((nLocal2 <= 0xDBFF && (((int (*)(void*))pArg2->p40)(pArg2) & 0xFFFFFC00) == 0xDC00) || ((nLocal2 & 0xFFFFFC00) == 0xDC00 && (((void (*)(void*))pArg2->p50)(pArg2), (((int (*)(void*))pArg2->p50)(pArg2) & 0xFFFFFC00) == 0xD800)))
        {
        }
        else
        {
            nLocal2 -= 0x2800;
        }
    }
    return nLocal1 - nLocal2;
}
