// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2UIWidgetStrc;
struct Object_14069E5D0;
struct Object_1406A3D40;
struct Object_143FF0CD0;
struct Object_143FF0CD0_1;
struct Object_143FF0CD0
{
    void* _unk0x00[3];
};
struct Object_143FF0CD0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Interface_143FF0CD0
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
    virtual void vf10(unsigned char);
};
struct Interface_143FF0CD0_1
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
    virtual void vf10(unsigned char);
};

extern char g_00000001489DFEF0[];   // 0x00000001489DFEF0
bool sub_0000000140336790();   // 0x0000000140336790
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
bool sub_00000001406A3D40(Object_1406A3D40*);   // 0x00000001406A3D40
namespace Widget { 
void Draw(void*);   // 0x00000001415B0380
}
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
extern "C" unsigned long long strlen(const char*);

namespace TCPIPPanel {
// 0x0000000143FF0CD0
void Draw_143FF0CD0(Object_143FF0CD0_1* pArg1)
{
    Object_143FF0CD0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001489DFEF0, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(&pArg1->n08));
    void* pLocal3 = c_str(&pArg1->n08);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    void* pLocal4 = sub_0000000140699470(pArg1, (void*)"HostGame");
    if (pLocal4)
    {
        void* pLocal5 = sub_00000001406994F0(pArg1, (void*)"HostServerLecture");
        if (pLocal5)
        {
            bool nLocal6 = !sub_00000001406A3D40((Object_1406A3D40*)pLocal4) && sub_00000001415E72B0(pLocal4);
            if (sub_0000000140336790())
            {
                nLocal6 = !sub_00000001406A3D40((Object_1406A3D40*)pLocal4) && sub_00000001415E72F0((D2UIWidgetStrc*)pLocal4);
            }
            ((Interface_143FF0CD0*)pLocal5)->vf10((unsigned char)nLocal6);
        }
    }
    void* pLocal7 = sub_0000000140699470(pArg1, (void*)"JoinGame");
    if (pLocal7)
    {
        void* pLocal8 = sub_00000001406994F0(pArg1, (void*)"JoinServerLecture");
        if (pLocal8)
        {
            bool nLocal9 = !sub_00000001406A3D40((Object_1406A3D40*)pLocal7) && sub_00000001415E72B0(pLocal7);
            if (sub_0000000140336790())
            {
                nLocal9 = !sub_00000001406A3D40((Object_1406A3D40*)pLocal7) && sub_00000001415E72F0((D2UIWidgetStrc*)pLocal7);
            }
            ((Interface_143FF0CD0_1*)pLocal8)->vf10((unsigned char)nLocal9);
        }
    }
    Widget::Draw(pArg1);
    sub_000000014033AAB0(&tLocal1);
}
}
