// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1433DA1C0;
struct Object_143439D90;
struct Object_1434422B0;
struct Object_143442300;
struct Object_14343CE00;
struct Object_14343CE00
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Interface_14343CE00
{
    virtual void* vf0(int);
};

void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
void* sub_00000001433DA1C0(Object_1433DA1C0*, void*);   // 0x00000001433DA1C0
void sub_0000000143428290(void*, void*, void*, void*);   // 0x0000000143428290
void sub_0000000143439D90(Object_143439D90*);   // 0x0000000143439D90
bool sub_0000000143440200(void*, void*);   // 0x0000000143440200
char sub_0000000143442040(int);   // 0x0000000143442040
bool sub_00000001434422B0(Object_1434422B0*);   // 0x00000001434422B0
// iblis: differs the caller takes one byte
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300

// 0x000000014343CE00
void sub_000000014343CE00(Object_14343CE00* pArg1, void* pArg2)
{
    if ((char)sub_0000000143442300((Object_143442300*)pArg1) || (char)sub_00000001434422B0((Object_1434422B0*)pArg1))
    {
        return;
    }
    void* pLocal1 = operator new(64);
    void* pLocal2 = pLocal1 ? sub_00000001433DA1C0((Object_1433DA1C0*)pLocal1, pArg2) : 0;
    if (!pLocal2)
    {
        sub_0000000143439D90((Object_143439D90*)pArg1);
        return;
    }
    int nLocal3 = 0;
    void* pLocal4 = pArg1->p40;
    sub_0000000143428290(pLocal4, pLocal2, (void*)sub_0000000143440200, &nLocal3);
    if (sub_0000000143442040(nLocal3))
    {
        sub_0000000143439D90((Object_143439D90*)pArg1);
        void* pLocal5 = pLocal2;
        void* pLocal6;
        if (pLocal5)
        {
            pLocal6 = ((Interface_14343CE00*)pLocal5)->vf0(1);
            return;
        }
        pLocal6 = 0;
    }
}
