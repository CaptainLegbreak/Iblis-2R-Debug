// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1431F75C0;
struct Object_1431F76F0;
struct Object_1431F76F0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    void* p38;                          // 0x38
    char _unk0x40[0x8];
    void* p48;                          // 0x48
    char _unk0x50[0xA];
    unsigned char n5A;                  // 0x5A
    char _unk0x5B[0x5];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
};
struct Interface_1431F76F0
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
    virtual int vf11(int);
};

int sub_00000001403C2E40();   // 0x00000001403C2E40
void sub_00000001431F75C0(Object_1431F75C0*, void*, void*, void*);   // 0x00000001431F75C0
extern "C" int fflush(void*);
int sub_0000000143AE93C0(void*, int, int);   // 0x0000000143AE93C0

// 0x00000001431F76F0
int sub_00000001431F76F0(Object_1431F76F0* pArg1)
{
    void* pLocal1 = (void*)((char*)pArg1->p28 - (char*)pArg1->p20);
    if (pLocal1)
    {
        if (((Interface_1431F76F0*)pArg1)->vf11(sub_00000001403C2E40()) == sub_00000001403C2E40())
        {
            return -1;
        }
        if (fflush(pArg1->p38))
        {
            return -1;
        }
    }
    if (pArg1->p08 == &pArg1->n5A)
    {
        sub_00000001431F75C0((Object_1431F75C0*)pArg1, pArg1->p48, pArg1->p60, pArg1->p68);
    }
    pLocal1 = (void*)((char*)pArg1->p18 - (char*)pArg1->p10);
    if (pLocal1)
    {
        if (sub_0000000143AE93C0(pArg1->p38, (int)(-(long long)pLocal1), 1))
        {
            return -1;
        }
        sub_00000001431F75C0((Object_1431F75C0*)pArg1, 0, 0, 0);
    }
    return 0;
}
