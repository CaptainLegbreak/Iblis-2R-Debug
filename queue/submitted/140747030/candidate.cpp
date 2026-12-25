// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140747220_1;
struct Object_1415B8980;
struct Object_140747030;
struct Object_140747030_1;
struct Object_140747030_1
{
    long long _unk0x00[5];
};
struct Object_140747030
{
    char _unk0x00[0x178];
    Object_140747030_1 a178[1];
};
struct Interface_140747030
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
bool sub_00000001407463E0(void*);   // 0x00000001407463E0
unsigned char sub_0000000140747220(Object_140747220_1*);   // 0x0000000140747220
void sub_00000001407472A0(void*);   // 0x00000001407472A0
void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0
void sub_00000001415B8980(Object_1415B8980*, void*);   // 0x00000001415B8980

// 0x0000000140747030
void sub_0000000140747030(Object_140747030* pArg1)
{
    void* pLocal1 = sub_0000000140366710(pArg1, (void*)"background");
    if (!pLocal1 || sub_0000000140747220((Object_140747220_1*)pArg1))
    {
        return;
    }
    void* pLocal2 = sub_000000014074ADF0(pArg1, (void*)"SharedStashTabContainer");
    if (pLocal2)
    {
        ((Interface_140747030*)pLocal2)->vf10(0);
        ((Interface_140747030*)pLocal2)->vf9(0);
    }
    switch (sub_00000001407463E0(pArg1))
    {
    case 0:
        sub_00000001415B8980((Object_1415B8980*)pLocal1, &pArg1->a178[0]);
        return;
    case 1:
        sub_00000001415B8980((Object_1415B8980*)pLocal1, &pArg1->a178[1]);
        if (pLocal2)
        {
            ((Interface_140747030*)pLocal2)->vf10(1);
            ((Interface_140747030*)pLocal2)->vf9(1);
            sub_00000001407472A0(pArg1);
        }
        break;
    case 2:
        sub_00000001415B8980((Object_1415B8980*)pLocal1, &pArg1->a178[2]);
        return;
    case 3:
        sub_00000001415B8980((Object_1415B8980*)pLocal1, &pArg1->a178[3]);
        return;
    case 4:
        sub_00000001415B8980((Object_1415B8980*)pLocal1, &pArg1->a178[4]);
    }
}
