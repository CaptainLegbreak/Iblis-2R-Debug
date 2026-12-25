// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AC4950;
struct Object_144AC7B20;
struct Object_144AC7B20
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Interface_144AC7B20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual int vf6();
};

void sub_0000000144AC4260(Object_144AC4950*);   // 0x0000000144AC4260
void sub_0000000144AC4950(Object_144AC4950*, int);   // 0x0000000144AC4950
int sub_0000000144AC4970(void*);   // 0x0000000144AC4970
void sub_0000000144AC63C0(void*);   // 0x0000000144AC63C0
void* sub_0000000144AD2EF0(void*);   // 0x0000000144AD2EF0

// 0x0000000144AC7B20
void sub_0000000144AC7B20(Object_144AC7B20* pArg1)
{
    if (sub_0000000144AC4970(pArg1) != 1)
    {
        return;
    }
    void* pLocal1 = sub_0000000144AD2EF0(&pArg1->n10);
    int nLocal2 = ((Interface_144AC7B20*)pLocal1)->vf6();
    switch (nLocal2)
    {
    case 1:
        break;
    case 2:
        sub_0000000144AC4950((Object_144AC4950*)pArg1, 2);
        sub_0000000144AC63C0(pArg1);
        return;
    case 3:
    default:
        sub_0000000144AC4260((Object_144AC4950*)pArg1);
    }
}
