// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Interface_143BC7110
{
    virtual void vf0();
    virtual void vf1();
};

void* sub_0000000143BC6940(void*);   // 0x0000000143BC6940
void sub_0000000143BC71A0();   // 0x0000000143BC71A0
void* sub_0000000143BC71E0(void*, void*, void*);   // 0x0000000143BC71E0
void sub_0000000143BC7220(void*, void*);   // 0x0000000143BC7220

// 0x0000000143BC7110
void sub_0000000143BC7110(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143BC6940(pArg1);
    if (pLocal1 == (void*)2)
    {
        return;
    }
    pLocal1 = sub_0000000143BC71E0(pArg1, 0, (void*)1);
    if (!pLocal1)
    {
        ((Interface_143BC7110*)pArg2)->vf1();
        sub_0000000143BC7220(pArg1, (void*)2);
        return;
    }
    while (pLocal1 == (void*)1)
    {
        sub_0000000143BC71A0();
        pLocal1 = sub_0000000143BC6940(pArg1);
    }
}
