// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143401B80;
struct Object_143431480;
struct Object_1434314B0;
struct Interface_14342DEA0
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
    virtual void vf13(int, int);
    virtual void vf14(void*);
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
};

unsigned short sub_0000000143401B80(Object_143401B80*, unsigned int);   // 0x0000000143401B80
void sub_0000000143430890(void*, void*, void*);   // 0x0000000143430890
int sub_0000000143431480(Object_143431480*, int);   // 0x0000000143431480
void* sub_00000001434314B0(Object_1434314B0*, int);   // 0x00000001434314B0
void* sub_0000000143433E80(void*, unsigned short);   // 0x0000000143433E80
void* sub_000000014343C920(void*, int);   // 0x000000014343C920

// 0x000000014342DEA0
bool sub_000000014342DEA0(void* pArg1, int nArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143431480((Object_143431480*)pArg1, nArg2) & 0x7FFFFFFF;
    if (!nLocal1)
    {
        return false;
    }
    ((Interface_14342DEA0*)pArg3)->vf22();
    int nLocal2 = nLocal1 & 0x1FFFFF;
    if (nLocal1 & 0x200000)
    {
        ((Interface_14342DEA0*)pArg3)->vf14(sub_00000001434314B0((Object_1434314B0*)pArg1, nLocal2));
    }
    else
    {
        if (nLocal2)
        {
            sub_000000014343C920(pArg3, nLocal2);
        }
    }
    if (nLocal1 & 0x40000000)
    {
        unsigned short nLocal3 = sub_0000000143401B80((Object_143401B80*)pArg1, nArg2);
        if (nLocal3 == 1)
        {
            int nLocal4 = (nArg2 - 0x1100) * 588 + 0xAC00;
            ((Interface_14342DEA0*)pArg3)->vf13(nLocal4, nLocal4 + 587);
        }
        else
        {
            sub_0000000143430890(pArg1, sub_0000000143433E80(pArg1, nLocal3), pArg3);
        }
    }
    return true;
}
