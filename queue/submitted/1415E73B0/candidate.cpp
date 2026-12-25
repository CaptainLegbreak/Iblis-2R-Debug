// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Object_1415B6640;
struct Object_1415CD930;
struct Object_1415F6FC0;
struct Object_1415E73B0;
#pragma pack(push, 1)
struct Object_1415E73B0
{
    char _unk0x00[0x544];
    void* p544;                         // 0x544
};
#pragma pack(pop)
struct Interface_1415E73B0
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual bool vf18(void*);
};

bool sub_0000000140539730(void*, void*);   // 0x0000000140539730
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140739950(void*);   // 0x0000000140739950
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415CD930(Object_1415CD930*, Object_1415B6640*);   // 0x00000001415CD930
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_00000001415F6FC0(Object_1415F6FC0*);   // 0x00000001415F6FC0

// 0x00000001415E73B0
unsigned char sub_00000001415E73B0(Object_1415E73B0* pArg1, void* pArg2)
{
    unsigned char nLocal1 = (unsigned char)((Interface_1415E73B0*)pArg1)->vf18(pArg2);
    if (nLocal1)
    {
        if (sub_0000000140539730(&pArg1->p544, &pArg2))
        {
            pArg1->p544 = pArg2;
            if (sub_00000001415E72F0((D2UIWidgetStrc*)pArg1))
            {
                ((Interface_1415E73B0*)pArg1)->vf14();
                void* pLocal2 = sub_0000000140739950((void*)"TooltipsPanel");
                if (pLocal2)
                {
                    sub_00000001415F6FC0((Object_1415F6FC0*)pLocal2);
                }
            }
        }
        void* pLocal3 = sub_000000014158F8B0();
        sub_00000001415CD930((Object_1415CD930*)pLocal3, (Object_1415B6640*)pArg1);
    }
    return (unsigned char)nLocal1;
}
