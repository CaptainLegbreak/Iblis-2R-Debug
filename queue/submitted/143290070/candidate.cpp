// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143290070;
struct Object_143290070_1;
struct Object_143290070_2;
struct Object_143290070_3;
struct Object_143290070
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
    char _unk0x2C[0x34];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x47];
    unsigned char nA8;                  // 0xA8
};
struct Object_143290070_1
{
    void* p00;                          // 0x00
};
struct Object_143290070_2
{
    E8 n00;                             // 0x00
    char _unk0x01[0x3];
    unsigned int n04;                   // 0x04
};
struct Object_143290070_3
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    int _unk0x0C;
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_00000001432ABCC0(void*, void*, void*);   // 0x00000001432ABCC0
void* sub_00000001432B00B0(void*, void*);   // 0x00000001432B00B0
void* sub_00000001432B8630(void*);   // 0x00000001432B8630
void* sub_00000001432B9680(void*);   // 0x00000001432B9680
void sub_00000001432BFC00(void*, void*);   // 0x00000001432BFC00

// 0x0000000143290070
void* sub_0000000143290070(Object_143290070* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5, unsigned char nArg6)
{
    if (pArg1->n28 >= 2)
    {
        if (!pArg4)
        {
            void* pLocal2;
            void* pLocal1 = &pLocal2;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::ValidateBeginQuery", ((Object_143290070_1*)sub_000000014101D360((Object_14101D360*)pLocal1, 1))->p00, (void*)"Validate Failed");
            return pArg2;
        }
        void* pLocal3;
        sub_0000000140A26B90(&pLocal3, &pArg1->n60);
        Object_143290070_2* pLocal4 = (Object_143290070_2*)sub_00000001432B00B0(&pArg1->nA8, &pArg4);
        if (pLocal4->n00 != (E8)1)
        {
            Object_143290070_3 tLocal5;
            tLocal5.p00 = pArg4;
            tLocal5.n08 = nArg5;
            void* pLocal6 = sub_00000001432ABCC0(sub_00000001432B8630(pArg3), sub_00000001432B9680(pArg3), &tLocal5);
            if (pLocal6 != sub_00000001432B9680(pArg3))
            {
                void* pLocal8;
                void* pLocal7 = &pLocal8;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::ValidateBeginQuery", ((Object_143290070_1*)sub_000000014101D360((Object_14101D360*)pLocal7, 1))->p00, (void*)"Validate Failed");
                ((sub_00000001433997B0_Guard*)(&pLocal3))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
                return pArg2;
            }
            sub_00000001432BFC00(pArg3, &tLocal5);
        }
        if (nArg5 >= pLocal4->n04)
        {
            void* pLocal10;
            void* pLocal9 = &pLocal10;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::ValidateBeginQuery", ((Object_143290070_1*)sub_000000014101D360((Object_14101D360*)pLocal9, 1))->p00, (void*)"Validate Failed");
            ((sub_00000001433997B0_Guard*)(&pLocal3))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
            return pArg2;
        }
        if (nArg6)
        {
            if (pLocal4->n00 != E8())
            {
                void* pLocal12;
                void* pLocal11 = &pLocal12;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::ValidateBeginQuery", ((Object_143290070_1*)sub_000000014101D360((Object_14101D360*)pLocal11, 1))->p00, (void*)"Validate Failed");
                ((sub_00000001433997B0_Guard*)(&pLocal3))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
                return pArg2;
            }
        }
        else
        {
            if (pLocal4->n00 == E8())
            {
                void* pLocal14;
                void* pLocal13 = &pLocal14;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::ValidateBeginQuery", ((Object_143290070_1*)sub_000000014101D360((Object_14101D360*)pLocal13, 1))->p00, (void*)"Validate Failed");
                ((sub_00000001433997B0_Guard*)(&pLocal3))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
                return pArg2;
            }
        }
        ((sub_00000001433997B0_Guard*)(&pLocal3))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
