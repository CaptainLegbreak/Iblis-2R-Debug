// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct D2UIWidgetStrc;
struct Object_140384160;
struct Object_143FF3480;
struct Object_143FF2590;
struct Object_143FF2590_1;
struct Object_143FF2590_2;
struct Object_143FF2590
{
    unsigned char a00[1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0xFE];
};
struct Object_143FF2590_1
{
    void* _unk0x00[2];
};
struct Object_143FF2590_2
{
    void* _unk0x00[2];
};

extern unsigned char g_00000001489E0046;   // 0x00000001489E0046
bool sub_0000000140336690();   // 0x0000000140336690
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void sub_00000001408F4B10(void*);   // 0x00000001408F4B10
void sub_00000001415F20C0(D2UIWidgetStrc*);   // 0x00000001415F20C0
void sub_0000000141603830(void*, void*);   // 0x0000000141603830
void sub_0000000141603B60(void*);   // 0x0000000141603B60
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001419C5DC0(void*, void*, int);   // 0x00000001419C5DC0
void sub_0000000143FF3480(Object_143FF3480*);   // 0x0000000143FF3480

// 0x0000000143FF2590
void sub_0000000143FF2590(void* pArg1)
{
    Object_143FF2590 tLocal1;
    *(unsigned char*)((char*)&tLocal1 + 0) = g_00000001489E0046;
    __stosb((unsigned char*)(&tLocal1.n01), 0, 255);
    if (sub_00000001419C5DC0((void*)"LastTcpIp", &tLocal1, 256) && (char)tLocal1.a00[0])
    {
        void* pLocal2 = sub_000000014082CE60(pArg1, (void*)"InputText");
        if (pLocal2)
        {
            Object_143FF2590_1 tLocal3;
            from_c_str((Object_140384160*)(&tLocal3), &tLocal1);
            sub_0000000141603830(pLocal2, &tLocal3);
            sub_0000000141603B60(pLocal2);
            sub_00000001408F4B10(pLocal2);
        }
    }
    else
    {
        if (sub_0000000140336690())
        {
            void* pLocal4 = sub_000000014082CE60(pArg1, (void*)"InputText");
            if (pLocal4)
            {
                Object_143FF2590_2 tLocal5;
                from_c_str((Object_140384160*)(&tLocal5), (void*)"192.168.137.1");
                sub_0000000141603830(pLocal4, &tLocal5);
            }
        }
    }
    sub_00000001415F20C0((D2UIWidgetStrc*)pArg1);
    sub_0000000143FF3480((Object_143FF3480*)pArg1);
}
