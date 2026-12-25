// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14033A3B0;
struct Object_140384160;
struct Object_14069E5D0;
struct Unk_14010F420_UI;
struct Object_1407293F0;
struct Object_1407293F0_1;
struct Object_1407293F0_2;
struct Object_1407293F0_3;
struct Object_1407293F0_4;
struct Object_1407293F0_5;
struct Object_1407293F0_6;
struct Object_1407293F0_5;
struct Object_1407293F0
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[2];
};
struct Object_1407293F0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1407293F0_2
{
    long long _unk0x00[5];
};
struct Object_1407293F0_3
{
    void* _unk0x00[2];
};
struct Object_1407293F0_4
{
    void* _unk0x00[2];
};
struct Object_1407293F0_5
{
    void* _unk0x00[2];
};
struct Object_1407293F0_6
{
    void* _unk0x00[2];
};

extern char g_0000000145C818F2[];   // 0x0000000145C818F2
extern char g_0000000145C82268[];   // 0x0000000145C82268
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs only its bytes are used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_00000001404D5BA0(int, unsigned char);   // 0x00000001404D5BA0
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
void* sub_000000014072A8C0(void*);   // 0x000000014072A8C0
void* sub_000000014072A9D0(void*);   // 0x000000014072A9D0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
// iblis: differs structs passed by value are written the way the compiler passes them
namespace Widget { 
void Draw(void*);   // 0x00000001415B0380
}
extern "C" unsigned long long strlen(const char*);

namespace PlayerInventoryPanel {
// 0x00000001407293F0
void Draw_1407293F0(Object_1407293F0_1* pArg1)
{
    Object_1407293F0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C82268, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(&pArg1->n08));
    void* pLocal3 = c_str(&pArg1->n08);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    if (sub_00000001404032B0(22))
    {
        void* pLocal4 = UISystem::GetPropertyStore();
        if (!sub_000000014040C970(pLocal4, (void*)0x58A6C9ACC4942E9CULL))
        {
            sub_000000014033AAB0(&tLocal1);
            return;
        }
    }
    void* pLocal5 = sub_000000014072A8C0(pArg1);
    if (!pLocal5)
    {
        pLocal5 = sub_000000014072A9D0(pArg1);
    }
    if (pLocal5)
    {
        Object_1407293F0_2 tLocal6;
        InlineString16(&tLocal6);
        Object_1407293F0_3 tLocal8;
        void* pLocal7 = &tLocal8;
        sub_000000014033D8E0(&tLocal6, StrGetStringByKey(from_c_str((Object_140384160*)pLocal7, (void*)"Cfgswapweapons")));
        void* pLocal9 = sub_00000001404D5BA0(44, 1);
        if (pLocal9)
        {
            Object_1407293F0_4 tLocal11;
            void* pLocal10 = &tLocal11;
            void* pLocal12 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal10, (void*)"minipanelspecial"));
            sub_000000014033DA40(&tLocal6, pLocal12, pLocal9);
        }
        Object_1407293F0_6 tLocal13;
        *(Object_1407293F0_5*)(&tLocal1.n10) = *(Object_1407293F0_5*)sub_000000014069E3F0(pLocal5, &tLocal13);
        void* pLocal14 = c_str(&tLocal6);
        Object_1407293F0_5 tLocal15;
        tLocal15 = *(Object_1407293F0_5*)(&tLocal1.n10);
        sub_000000014158FB40(pLocal14, &tLocal15, g_000000014ABD0140, g_0000000145C818F2);
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
    Widget::Draw(pArg1);
    sub_000000014033AAB0(&tLocal1);
}
}
