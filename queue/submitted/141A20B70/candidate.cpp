// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A163C0;
struct Object_141A20300;
struct Object_141A20B70;
struct Object_141A20B70_1;
struct Object_141A20B70
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_141A20B70_1
{
    void* _unk0x00[6];
};

void sub_0000000141A20110(void*);   // 0x0000000141A20110
int sub_0000000141A20300(Object_141A20300*, Object_141A163C0*, long long, long long);   // 0x0000000141A20300
bool sub_0000000141A20C10(void*);   // 0x0000000141A20C10

// 0x0000000141A20B70
int sub_0000000141A20B70(Object_141A20B70* pArg1, void* pArg2, long long nArg3, long long nArg4)
{
    if (!sub_0000000141A20C10(pArg1))
    {
        return -1;
    }
    void* pLocal1 = (Object_141A20B70_1*)pArg1->p00 + pArg1->n0C;
    ++pArg1->n0C;
    void* pLocal2 = pLocal1;
    sub_0000000141A20110(pLocal2);
    return sub_0000000141A20300((Object_141A20300*)pLocal2, (Object_141A163C0*)pArg2, nArg3, nArg4);
}
