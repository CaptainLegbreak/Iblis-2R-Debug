// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143417BE0;
struct Object_1434725D0;
struct Object_143472660;
struct Object_1434723D0;
struct Object_1434723D0_1;
struct Object_1434723D0
{
    char _unk0x00[0x148];
    Object_1434723D0_1* p148;           // 0x148
    unsigned char n150;                 // 0x150
    char _unk0x151[0x7];
    unsigned char n158;                 // 0x158
};
struct Object_1434723D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Interface_1434723D0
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
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual int vf13();
};

void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0
char sub_0000000143471B00(int);   // 0x0000000143471B00
void sub_00000001434725D0(Object_1434725D0*, void*);   // 0x00000001434725D0
int sub_0000000143472660(Object_143472660*, int);   // 0x0000000143472660
void* sub_00000001434747B0(void*);   // 0x00000001434747B0
void* sub_00000001434750D0(void*);   // 0x00000001434750D0
bool sub_0000000143475300(void**);   // 0x0000000143475300

// 0x00000001434723D0
int sub_00000001434723D0(Object_1434723D0* pArg1, int nArg2)
{
    if (nArg2 == -1 || (char)sub_0000000143475300((void**)(&pArg1->p148->n10)))
    {
        return nArg2;
    }
    int nLocal1 = 0;
    sub_00000001434725D0((Object_1434725D0*)pArg1, &nLocal1);
    if (sub_0000000143471B00(nLocal1))
    {
        return -1;
    }
    void* pLocal2 = sub_0000000143417BE0((Object_143417BE0*)sub_00000001434750D0(&pArg1->n158));
    while (nArg2 != -1 && (void*)(long long)nArg2 != pLocal2)
    {
        int nLocal3 = sub_0000000143472660((Object_143472660*)pArg1, nArg2);
        switch (nLocal3)
        {
        case 1:
        {
            void* pLocal4 = sub_00000001434747B0(&pArg1->n150);
            nArg2 = ((Interface_1434723D0*)pLocal4)->vf13();
            continue;
        }
        case 0:
        default:
            return nArg2;
        }
    }
    return nArg2;
}
