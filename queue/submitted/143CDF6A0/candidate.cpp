// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_140397840_1;
struct Object_143CE2740;
struct Object_143CE4DE0;
struct Object_143CE4DE0_1;
struct Object_143CDF6A0;
struct Object_143CDF6A0_1;
struct Object_143CDF6A0_2;
struct Object_143CDF6A0_3;
struct Object_143CDF6A0_4;
struct Object_143CDF6A0_5;
struct Object_143CDF6A0_6;
struct Object_143CDF6A0
{
    unsigned char n00;                  // 0x00
};
struct Object_143CDF6A0_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_143CDF6A0_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1EF];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x3];
    int n224;                           // 0x224
    char _unk0x228[0x10];
    unsigned char n238;                 // 0x238
    char _unk0x239[0xF7];
    int n330;                           // 0x330
    char _unk0x334[0x4];
    unsigned char n338;                 // 0x338
};
struct Object_143CDF6A0_3
{
    void* p00;                          // 0x00
};
struct Object_143CDF6A0_4
{
    void* _unk0x00[2];
};
struct Object_143CDF6A0_5
{
    void* p00;                          // 0x00
};
struct Object_143CDF6A0_6
{
    void* _unk0x00[2];
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
struct Object_140958DA0
{
    void sub_000000014095BB20(unsigned long long);   // 0x000000014095BB20
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
bool sub_0000000140369580();   // 0x0000000140369580
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403963E0(void*);   // 0x00000001403963E0
void* sub_0000000140397840(Object_140397840_1*);   // 0x0000000140397840
void* sub_000000014039A130(void*);   // 0x000000014039A130
void* sub_000000014050A820(void*);   // 0x000000014050A820
void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
void sub_000000014074B9C0(void*);   // 0x000000014074B9C0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
bool sub_0000000140FB3030(void*);   // 0x0000000140FB3030
void* sub_0000000140FB3720(void*);   // 0x0000000140FB3720
bool sub_000000014158FA10();   // 0x000000014158FA10
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here
void sub_0000000143CE1A50(void*, void*, void*, void*, void*);   // 0x0000000143CE1A50
void sub_0000000143CE1C20(void*, int, unsigned char, void*);   // 0x0000000143CE1C20
void sub_0000000143CE1FF0(void*, void*);   // 0x0000000143CE1FF0
void sub_0000000143CE2740(Object_143CE2740*);   // 0x0000000143CE2740
void* sub_0000000143CE4DE0(Object_143CE4DE0_1*, void*, Object_143CE4DE0*, void*);   // 0x0000000143CE4DE0
void sub_0000000143CE4E60(void*, void*, void*, void*);   // 0x0000000143CE4E60
void* sub_0000000143CE4F40(void*, void*);   // 0x0000000143CE4F40
void* sub_0000000143CE4FA0(void*, void*);   // 0x0000000143CE4FA0

// 0x0000000143CDF6A0
void sub_0000000143CDF6A0(Object_143CDF6A0_2* pArg1, void* pArg2)
{
    bool nLocal1 = sub_000000014158FA10() && sub_0000000140369580();
    if (sub_0000000143C5C640() && (sub_0000000140FB3030(pArg2) ? ((Object_143CDF6A0*)sub_0000000140FB3720(pArg2))->n00 : !nLocal1))
    {
        void* pLocal2 = 0;
        void* pLocal3 = 0;
        void* pLocal4 = 0;
        if (!sub_0000000140FB3030(pArg2) && !nLocal1 && sub_000000014158FA10())
        {
            pLocal3 = sub_000000014039A130(&((Object_143CDF6A0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80);
            sub_000000014059C2D0(&pArg1->n338);
            void* pLocal5 = &pArg1->n338;
            ((Object_140958DA0*)pLocal5)->sub_000000014095BB20((unsigned long long)pLocal3);
            void* pLocal7;
            void* pLocal6 = ((Object_143CDF6A0_3*)sub_0000000143CE4F40(&pLocal7, &pLocal2))->p00;
            void* pLocal8 = pLocal6;
            void* pLocal9 = pLocal8;
            void* pLocal10 = sub_00000001403963A0(&pArg1->n338);
            void* pLocal11 = sub_0000000140397840((Object_140397840_1*)(&((Object_143CDF6A0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80));
            void* pLocal12 = sub_00000001403963E0(&((Object_143CDF6A0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80);
            sub_0000000143CE4DE0((Object_143CE4DE0_1*)pLocal12, pLocal11, (Object_143CE4DE0*)pLocal10, pLocal9);
            pLocal4 = sub_00000001403963A0(&pArg1->n338);
        }
        else
        {
            pLocal3 = sub_000000014050A820(&pArg1->n30);
            pLocal2 = pLocal3;
            pLocal4 = sub_00000001403963A0(&pArg1->n30);
        }
        void* pLocal13 = !nLocal1 && !sub_0000000140FB3030(pArg2) ? 0 : pArg1->p18;
        if (pArg1->n220)
        {
            sub_0000000143CE1FF0(pArg1, pLocal13);
        }
        else
        {
            if (pLocal3 <= (void*)0)
            {
                sub_0000000143CE1FF0(pArg1, pLocal13);
            }
            else
            {
                Object_143CDF6A0_4 tLocal15;
                void* pLocal14 = &tLocal15;
                sub_0000000143CE1A50(pArg1, pLocal3, pLocal4, StrGetStringByKey(from_c_str((Object_140384160*)pLocal14, (void*)"BaseDesecratedFormat")), pLocal13);
            }
        }
        if (pArg1->n224)
        {
            void* pLocal16 = pLocal13;
            sub_0000000143CE1C20(pArg1, pArg1->n224, pLocal2 > (void*)0 ? true : false, pLocal16);
        }
    }
    if (sub_0000000140FB3030(pArg2) ? !((Object_143CDF6A0*)sub_0000000140FB3720(pArg2))->n00 : (bool)nLocal1)
    {
        void* pLocal17 = 0;
        void* pLocal18 = 0;
        void* pLocal19 = 0;
        if (!sub_0000000140FB3030(pArg2) && nLocal1)
        {
            pLocal18 = sub_000000014039A130(&((Object_143CDF6A0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80);
            sub_000000014059C2D0(&pArg1->n338);
            void* pLocal20 = &pArg1->n338;
            ((Object_140958DA0*)pLocal20)->sub_000000014095BB20((unsigned long long)pLocal18);
            void* pLocal22;
            void* pLocal21 = ((Object_143CDF6A0_5*)sub_0000000143CE4FA0(&pLocal22, &pLocal17))->p00;
            void* pLocal23 = pLocal21;
            void* pLocal24 = pLocal23;
            void* pLocal25 = sub_00000001403963A0(&pArg1->n338);
            void* pLocal26 = sub_0000000140397840((Object_140397840_1*)(&((Object_143CDF6A0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80));
            void* pLocal27 = sub_00000001403963E0(&((Object_143CDF6A0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80);
            sub_0000000143CE4E60(pLocal27, pLocal26, pLocal25, pLocal24);
            pLocal19 = sub_00000001403963A0(&pArg1->n338);
        }
        else
        {
            sub_0000000143CE2740((Object_143CE2740*)pArg1);
            pLocal18 = sub_000000014050A820(&pArg1->n238);
            pLocal17 = pLocal18;
            pLocal19 = sub_00000001403963A0(&pArg1->n238);
        }
        void* pLocal28 = nLocal1 && !sub_0000000140FB3030(pArg2) ? 0 : pArg1->p20;
        if (pLocal18 <= (void*)0)
        {
            sub_0000000143CE1FF0(pArg1, pLocal28);
        }
        else
        {
            Object_143CDF6A0_6 tLocal30;
            void* pLocal29 = &tLocal30;
            sub_0000000143CE1A50(pArg1, pLocal18, pLocal19, StrGetStringByKey(from_c_str((Object_140384160*)pLocal29, (void*)"BaseDesecratedFormat")), pLocal28);
        }
        if (pArg1->n330)
        {
            void* pLocal31 = pLocal28;
            sub_0000000143CE1C20(pArg1, pArg1->n330, pLocal17 > (void*)0 ? true : false, pLocal31);
        }
    }
    sub_000000014074B9C0(pArg2);
}
