// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140745C60;
struct Object_140745C60_1;
struct Object_140745C60_2;
struct Object_140745C60_3;
struct Object_140745C60_2;
struct Object_140745C60_2;
struct Object_140745C60
{
    void* _unk0x00[2];
};
struct Object_140745C60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140745C60_2
{
    void* _unk0x00[2];
};
struct Object_140745C60_3
{
    void* _unk0x00[2];
};
struct Interface_140745C60
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};

extern char g_0000000145C84A1F[];   // 0x0000000145C84A1F
extern char g_0000000145C892C8[];   // 0x0000000145C892C8
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs only its bytes are used here
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000140748E60(void*);   // 0x0000000140748E60
bool sub_0000000140748EA0(void*);   // 0x0000000140748EA0
void* sub_0000000140749430(unsigned char);   // 0x0000000140749430
void* sub_000000014158F4B0();   // 0x000000014158F4B0
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
// iblis: differs structs passed by value are written the way the compiler passes them
namespace Widget { 
void Draw(void*);   // 0x00000001415B0380
}
extern "C" unsigned long long strlen(const char*);

namespace BankPanel {
// 0x0000000140745C60
void Draw_140745C60(Object_140745C60_1* pArg1)
{
    Object_140745C60 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145C892C8, 1);
    void* pLocal2 = (void*)strlen((const char*)c_str(&pArg1->n08));
    void* pLocal3 = c_str(&pArg1->n08);
    sub_000000014069E5D0(&tLocal1, pLocal3, pLocal2);
    if (!sub_000000014069D660(pArg1, (void*)"gold_max"))
    {
        void* pLocal4 = sub_000000014069D660(pArg1, (void*)"gold_amount");
        if (!sub_0000000140748EA0(pArg1) && pLocal4)
        {
            void* pLocal5 = sub_000000014158F4B0();
            if (((Interface_140745C60*)pLocal4)->vf8(pLocal5))
            {
                Object_140745C60_3 tLocal6;
                Object_140745C60_2 tLocal7;
                tLocal7 = *(Object_140745C60_2*)sub_000000014069E3F0(pLocal4, &tLocal6);
                void* pLocal8 = sub_0000000140749430((unsigned char)sub_0000000140748E60(pArg1));
                Object_140745C60_2 tLocal9;
                tLocal9 = tLocal7;
                sub_000000014158FB40(pLocal8, &tLocal9, g_000000014ABD0140, g_0000000145C84A1F);
            }
        }
    }
    Widget::Draw(pArg1);
    sub_000000014033AAB0(&tLocal1);
}
}
