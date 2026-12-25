// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434725D0;
struct Object_143472660;
struct Object_1434724E0;
struct Object_1434724E0_1;
struct Object_1434724E0
{
    char _unk0x00[0x148];
    Object_1434724E0_1* p148;           // 0x148
    unsigned char n150;                 // 0x150
};
struct Object_1434724E0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Interface_1434724E0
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
    virtual int vf11();
};

char sub_0000000143471B00(int);   // 0x0000000143471B00
void sub_00000001434725D0(Object_1434725D0*, void*);   // 0x00000001434725D0
int sub_0000000143472660(Object_143472660*, int);   // 0x0000000143472660
void* sub_00000001434747B0(void*);   // 0x00000001434747B0
bool sub_0000000143475300(void**);   // 0x0000000143475300

// 0x00000001434724E0
int sub_00000001434724E0(Object_1434724E0* pArg1, int nArg2)
{
    if (!nArg2 || nArg2 == -1 || (char)sub_0000000143475300((void**)(&pArg1->p148->n10)))
    {
        return nArg2;
    }
    int nLocal1 = 0;
    sub_00000001434725D0((Object_1434725D0*)pArg1, &nLocal1);
    if (sub_0000000143471B00(nLocal1))
    {
        return -1;
    }
    while (nArg2 != -1 && nArg2)
    {
        int nLocal2 = sub_0000000143472660((Object_143472660*)pArg1, nArg2);
        switch (nLocal2)
        {
        case 1:
        {
            void* pLocal3 = sub_00000001434747B0(&pArg1->n150);
            nArg2 = ((Interface_1434724E0*)pLocal3)->vf11();
            continue;
        }
        case 0:
        default:
            return nArg2;
        }
    }
    return nArg2;
}
