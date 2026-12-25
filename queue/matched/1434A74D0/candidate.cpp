// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434A74D0;
struct Object_1434A74D0
{
    char _unk0x00[0x6C];
    int n6C;                            // 0x6C
};
struct Interface_1434A74D0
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
    virtual void vf13();
    virtual void vf14(int);
};

int sub_00000001434A70D0(void*, void*, int);   // 0x00000001434A70D0
// iblis: differs the object is seen here through a placeholder type of this unit
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434A74D0
void sub_00000001434A74D0(Object_1434A74D0* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n6C - nArg2;
    nLocal1 >= 0 || (_wassert(L"i>=0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\ucharstriebuilder.cpp", 425), 0);
    if (nLocal1 <= 0xFBFF)
    {
        ((Interface_1434A74D0*)pArg1)->vf14(nLocal1);
        return;
    }
    unsigned short aLocal2[4];
    int nLocal3;
    if (nLocal1 <= 0x3FEFFFF)
    {
        aLocal2[0] = (unsigned short)((nLocal1 >> 16) + 0xFC00);
        nLocal3 = 1;
    }
    else
    {
        aLocal2[0] = 0xFFFF;
        aLocal2[1] = (unsigned short)(nLocal1 >> 16);
        nLocal3 = 2;
    }
    aLocal2[nLocal3] = *(unsigned short*)((char*)&nLocal1 + 0);
    ++nLocal3;
    sub_00000001434A70D0(pArg1, aLocal2, nLocal3);
}
