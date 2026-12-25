// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434257E0;
struct Object_1434257E0
{
    int n00;                            // 0x00
};
struct Interface_1434257E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9(void*, void*);
};

extern void* g_000000014B0799E8;   // 0x000000014B0799E8
bool sub_0000000143426640();   // 0x0000000143426640
char sub_0000000143426E50(int);   // 0x0000000143426E50

// 0x00000001434257E0
bool sub_00000001434257E0(void* pArg1, Object_1434257E0* pArg2)
{
    if (sub_0000000143426E50(pArg2->n00))
    {
        if ((char)sub_0000000143426640())
        {
            return ((Interface_1434257E0*)g_000000014B0799E8)->vf9(pArg1, pArg2);
        }
        pArg2->n00 = 7;
    }
    return false;
}
