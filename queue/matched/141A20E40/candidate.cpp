// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A20E40;
struct Object_141A20E40_1;
struct Object_141A20E40_2;
struct Object_141A20E40
{
    Object_141A20E40_2* p00;            // 0x00
    char _unk0x08[0x20];
    void* p28;                          // 0x28
    char _unk0x30[0x4];
    int n34;                            // 0x34
};
struct Object_141A20E40_1
{
    void* _unk0x00[2];
};
struct Object_141A20E40_2
{
    void* p00;                          // 0x00
};

void sub_0000000141A20920(void*);   // 0x0000000141A20920
int sub_0000000141A20A70(void*, void*, long long, long long);   // 0x0000000141A20A70
bool sub_0000000141A20EE0(void*);   // 0x0000000141A20EE0

// 0x0000000141A20E40
int sub_0000000141A20E40(Object_141A20E40* pArg1, long long nArg2, long long nArg3)
{
    if (!sub_0000000141A20EE0(pArg1))
    {
        return -1;
    }
    void* pLocal1 = (Object_141A20E40_1*)pArg1->p28 + pArg1->n34;
    ++pArg1->n34;
    void* pLocal2 = pLocal1;
    sub_0000000141A20920(pLocal2);
    return sub_0000000141A20A70(pLocal2, pArg1->p00->p00, nArg2, nArg3);
}
