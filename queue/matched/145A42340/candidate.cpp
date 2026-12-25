// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
// iblis: eh:sc

struct Object_145A42340;
struct Object_145A42340_1;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_145A42340
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_145A42340_1
{
    void* p00;                          // 0x00
};
struct Interface_145A42340
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000145A466F0();   // 0x0000000145A466F0
void* sub_0000000145A4DE40(void*, int);   // 0x0000000145A4DE40
void* sub_0000000145A4DF10(void*, int);   // 0x0000000145A4DF10

// 0x0000000145A42340
void sub_0000000145A42340(Object_145A42340* pArg1) noexcept
{
    switch (pArg1->n08 << 24 >> 24)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 5:
        break;
    case 4:
    {
        if (pArg1->n08 << 23 >> 31)
        {
            void* pLocal1 = ((Object_145A42340_1*)sub_0000000145A466F0())->p00;
            ((Interface_145A42340*)pLocal1)->vf4(Temp{ pArg1->p00 });
        }
        break;
    }
    case 6:
    case 7:
    {
        void* pLocal2 = pArg1->p00;
            void* pLocal3;
        if (pLocal2)
        {
            pLocal3 = sub_0000000145A4DF10(pLocal2, 1);
        }
        else
        {
            pLocal3 = 0;
        }
        break;
    }
    default:
        false || (_wassert(L"false", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\jsoncpp\\1.0-src\\noarch\\src\\json_value.cpp", 500), 0);
    }
    if (pArg1->p10)
    {
        void* pLocal4 = pArg1->p10;
        void* pLocal5;
        if (pLocal4)
        {
            pLocal5 = sub_0000000145A4DE40(pLocal4, 3);
            return;
        }
        pLocal5 = 0;
    }
}
