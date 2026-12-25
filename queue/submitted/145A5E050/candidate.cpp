// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145A5E050;
struct Object_145A5E050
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
    char _unk0x50[0xC];
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0x3];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
};
struct Interface_145A5E050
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
    virtual unsigned short vf11(unsigned short);
};

extern "C" int fflush(void*);
int sub_0000000143AE93C0(void*, int, int);   // 0x0000000143AE93C0
unsigned short sub_0000000145366510();   // 0x0000000145366510
void sub_0000000145A5DEF0(void*, void*, void*, void*);   // 0x0000000145A5DEF0

// 0x0000000145A5E050
int sub_0000000145A5E050(Object_145A5E050* pArg1)
{
    void* pLocal1 = (void*)((long long)((char*)pArg1->p28 - (char*)pArg1->p20) >> 1);
    if (pLocal1)
    {
        if (((Interface_145A5E050*)pArg1)->vf11(sub_0000000145366510()) == sub_0000000145366510())
        {
            return -1;
        }
        if (fflush(pArg1->p38))
        {
            return -1;
        }
    }
    if (pArg1->p08 == &pArg1->n5C)
    {
        sub_0000000145A5DEF0(pArg1, pArg1->p48, pArg1->p60, pArg1->p68);
    }
    pLocal1 = (void*)((long long)((char*)pArg1->p18 - (char*)pArg1->p10) >> 1);
    if (pLocal1)
    {
        if (sub_0000000143AE93C0(pArg1->p38, (int)(-(long long)pLocal1), 1))
        {
            return -1;
        }
        sub_0000000145A5DEF0(pArg1, 0, 0, 0);
    }
    return 0;
}
