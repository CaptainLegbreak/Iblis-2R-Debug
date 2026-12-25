// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_1415B8C40;
struct Object_143F52DA0;
struct Object_143F52DA0_1;
struct Object_143F52DA0_2;
struct Object_143F52DA0_3;
struct Object_143F52DA0_4;
struct Object_143F52DA0_3;
struct Object_143F52DA0_3;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F52DA0
{
    char _unk0x00[0x158];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    void* p160;                         // 0x160
};
struct Object_143F52DA0_1
{
    long long _unk0x00[16];
};
struct Object_143F52DA0_2
{
    void* _unk0x00[16];
};
struct Object_143F52DA0_3
{
    void* _unk0x00[2];
};
struct Object_143F52DA0_4
{
    void* _unk0x00[2];
};

struct Static_140339830
{
    Static_140339830();   // 0x0000000140339830
    ~Static_140339830();   // 0x0000000140335510
    void* _unk0x00[1];
};
extern char g_00000001489C7ABB[];   // 0x00000001489C7ABB
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs only its bytes are used here
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000140F44E70(void*, int, int);   // 0x0000000140F44E70
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001415B8C40(Object_1415B8C40*);   // 0x00000001415B8C40
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0

// 0x0000000143F52DA0
void* sub_0000000143F52DA0(Object_143F52DA0* pArg1)
{
    if (sub_00000001415E72B0(pArg1->p160))
    {
        static Static_140339830 s_t14B8450B0;
        if (GetRenderingToHD())
        {
            int nLocal1 = 128;
            Object_143F52DA0_1 tLocal2;
            sub_0000000140F44E70(&tLocal2, pArg1->n158, 128);
            Object_143F52DA0_2 tLocal3;
            sub_0000000140F44E70(&tLocal3, pArg1->n15C, 128);
            sub_00000001404109E0(&s_t14B8450B0, StrGetStringByKey(Object_140384160((void*)"TooltipHUDExperienceBar")), &tLocal2, &tLocal3);
        }
        else
        {
            int nLocal4 = pArg1->n15C;
            int nLocal5 = pArg1->n158;
            void* pLocal6 = StrGetStringByKey(Object_140384160((void*)"panelexp"));
            sub_00000001404109E0(&s_t14B8450B0, pLocal6, nLocal5, nLocal4);
        }
        Object_143F52DA0_3 tLocal8;
        Object_143F52DA0_4 tLocal7;
        tLocal8 = *(Object_143F52DA0_3*)sub_000000014069E3F0(pArg1, &tLocal7);
        void* pLocal9 = c_str(&s_t14B8450B0);
        Object_143F52DA0_3 tLocal10;
        tLocal10 = tLocal8;
        sub_000000014158FB40(pLocal9, &tLocal10, g_000000014ABD0140, g_00000001489C7ABB);
    }
    return sub_00000001415B8C40((Object_1415B8C40*)pArg1);
}
