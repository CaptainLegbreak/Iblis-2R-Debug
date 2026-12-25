// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct ImVec2;
struct Object_1403D4670;
struct Object_1415A69C0;
struct Object_1415A6A30;
struct Object_1415A6AB0;
struct Object_1415D3160;
struct Object_1415D3160_1;
struct sub_00000001415A7360_Node;
struct Object_1415D31A0;
struct Object_1415D31A0_1;
struct Object_1415D31A0_2;
struct Object_1415D31A0_3;
struct Object_1415D31A0_4;
struct Object_1415D31A0_5;
struct Object_1415D31A0_6;
struct Object_1415D31A0
{
    void* _unk0x00[6];
};
struct Object_1415D31A0_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned long long n10;             // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
};
struct Object_1415D31A0_2
{
    long long _unk0x00[32];
};
struct Object_1415D31A0_3
{
    void* _unk0x00[5];
};
struct Object_1415D31A0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1415D31A0_5
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1415D31A0_6
{
    void* _unk0x00[6];
};
struct Interface_1415D31A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(int);
    virtual void vf4(void*);
};

struct Static_1415D6460
{
    Static_1415D6460();   // 0x00000001415D6460
    ~Static_1415D6460();   // 0x00000001415D6540
    void* _unk0x00[1];
};
extern char g_0000000145FA580B[];   // 0x0000000145FA580B
extern char g_0000000145FA580F[];   // 0x0000000145FA580F
extern char g_0000000145FA5813[];   // 0x0000000145FA5813
extern char g_0000000145FA581D[];   // 0x0000000145FA581D
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001415A5BD0(void*, void*, unsigned char, int);   // 0x00000001415A5BD0
void sub_00000001415A5C80(void*, void*, int, int);   // 0x00000001415A5C80
void sub_00000001415A5D70(void*, void*, float, int);   // 0x00000001415A5D70
void sub_00000001415A5E20(void*, void*, void*, int);   // 0x00000001415A5E20
bool sub_00000001415A69C0(Object_1415A69C0*, void*, int);   // 0x00000001415A69C0
int sub_00000001415A6A30(Object_1415A6A30*, void*, int);   // 0x00000001415A6A30
float sub_00000001415A6AB0(Object_1415A6AB0*, void*, int);   // 0x00000001415A6AB0
void* sub_00000001415A6B20(void*, void*, void*, int);   // 0x00000001415A6B20
void sub_00000001415D30F0(void*, sub_00000001415A7360_Node*);   // 0x00000001415D30F0
bool sub_00000001415D3160(Object_1415D3160*, Object_1415D3160_1*);   // 0x00000001415D3160
void sub_00000001415D6090(void*, void*, void*);   // 0x00000001415D6090
void sub_00000001415D6220(void*);   // 0x00000001415D6220
void sub_00000001415D6490(void*);   // 0x00000001415D6490
void* sub_00000001415D6EE0(void*);   // 0x00000001415D6EE0
void sub_00000001415D6F00(void*);   // 0x00000001415D6F00
void* sub_00000001415D70C0(void*);   // 0x00000001415D70C0
void sub_000000014294E1E0();   // 0x000000014294E1E0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_00000001429538D0(void*, void*, void*, int, void*, void*);   // 0x00000001429538D0
bool sub_0000000142953A90(void*, void*, float, float, void*, int);   // 0x0000000142953A90
bool sub_0000000142953CB0(void*, void*, int, int, int);   // 0x0000000142953CB0
unsigned char sub_0000000142959540(void*);   // 0x0000000142959540
void sub_0000000142959A60();   // 0x0000000142959A60
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
void sub_0000000142996380(float);   // 0x0000000142996380
void sub_0000000142996440();   // 0x0000000142996440
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_00000001429975D0();   // 0x00000001429975D0
void sub_0000000142999430();   // 0x0000000142999430

// 0x00000001415D31A0
void sub_00000001415D31A0(void* pArg1, Object_1415D31A0_1* pArg2, int nArg3)
{
    Object_1415D31A0 tLocal1;
    sub_00000001415D6220(&tLocal1);
    void* pLocal2;
    if (nArg3 < 0)
    {
        pLocal2 = pArg2->p00;
        nArg3 = 0;
    }
    else
    {
        sub_00000001404109E0(&tLocal1, (void*)"%d", nArg3);
        pLocal2 = c_str(&tLocal1);
    }
    sub_000000014294E1E0();
    bool nLocal3 = pArg2->n08 == 4;
    if (!nLocal3)
    {
        sub_00000001429968F0(0.0f);
        sub_000000014294E2D0((void*)"%s:", pLocal2);
        sub_0000000142996790(0.0f, -1.0f);
        sub_0000000142996380(-1.0f);
        sub_0000000142997410(pLocal2);
    }
    switch (pArg2->n08)
    {
    case 0:
    {
        int nLocal4 = sub_00000001415A6A30((Object_1415A6A30*)pArg2, pArg1, nArg3);
        if (sub_0000000142953CB0(g_0000000145FA580B, &nLocal4, 1, 100, 0))
        {
            sub_00000001415A5C80(pArg2, pArg1, nLocal4, nArg3);
        }
        break;
    }
    case 1:
    {
        bool nLocal5 = sub_00000001415A69C0((Object_1415A69C0*)pArg2, pArg1, nArg3);
        if (sub_000000014294F280(nLocal5 ? (void*)"True" : (void*)"False", &nLocal5))
        {
            sub_00000001415A5BD0(pArg2, pArg1, (unsigned char)nLocal5, nArg3);
        }
        break;
    }
    case 2:
    {
        float fLocal6 = sub_00000001415A6AB0((Object_1415A6AB0*)pArg2, pArg1, nArg3);
        if (sub_0000000142953A90(g_0000000145FA580F, &fLocal6, 0.00999999978f, 0.100000001f, (void*)"%.6f", 0))
        {
            sub_00000001415A5D70(pArg2, pArg1, fLocal6, nArg3);
        }
        break;
    }
    case 3:
    {
        Object_1415D31A0_2 tLocal7 = {};
            Object_1415D31A0_3 tLocal8;
        sub_00000001403BE0C0(&tLocal7, c_str(sub_00000001415A6B20(pArg2, &tLocal8, pArg1, nArg3)));
        FreeBuffer(*(Buffer*)(&tLocal8));
        if (sub_00000001429538D0(g_0000000145FA5813, &tLocal7, (void*)256, 0, 0, 0))
        {
            sub_00000001415A5E20(pArg2, pArg1, &tLocal7, nArg3);
        }
        break;
    }
    case 4:
    {
        void* pLocal9 = (char*)((char*)pArg1 + pArg2->n10) + (nArg3 * pArg2->n20);
        if (sub_0000000142959540(pLocal2))
        {
            sub_00000001415D30F0(pLocal9, (sub_00000001415A7360_Node*)pArg2->p18);
            sub_0000000142959A60();
        }
        break;
    }
    case 5:
    {
        int nLocal10 = sub_00000001415A6A30((Object_1415A6A30*)pArg2, pArg1, nArg3);
        if (sub_0000000142950570(g_0000000145FA581D, ((Interface_1415D31A0*)pArg2->p18)->vf3(nLocal10), 0))
        {
            static Static_1415D6460 s_t14ABD04F8;
            ((Interface_1415D31A0*)pArg2->p18)->vf4(&s_t14ABD04F8);
            void* pLocal11 = sub_00000001415D70C0(&s_t14ABD04F8);
            void* pLocal12 = sub_00000001415D6EE0(&s_t14ABD04F8);
            sub_00000001415D6090(pLocal12, pLocal11, (void*)sub_00000001415D3160);
            void* pLocal13 = &s_t14ABD04F8;
            Object_1415D31A0_4* pLocal14 = (Object_1415D31A0_4*)sub_00000001415D6EE0(pLocal13);
            void* pLocal15 = sub_00000001415D70C0(pLocal13);
            for (; pLocal14 != pLocal15; pLocal14 = (Object_1415D31A0_4*)(&pLocal14->n10))
            {
                Object_1415D31A0_5* pLocal16 = (Object_1415D31A0_5*)pLocal14;
                    void* pLocal18;
                void* pLocal17 = sub_00000001403D4670((Object_1403D4670*)(&pLocal18), 0.0f, 0.0f);
                    unsigned char nLocal19;
                if (nLocal10 == pLocal16->n08)
                {
                    nLocal19 = 1;
                }
                else
                {
                    nLocal19 = 0;
                }
                void* pLocal20 = pLocal16->p00;
                if (sub_0000000142959ED0((char const*)pLocal20, *(bool*)&nLocal19, 0, *(ImVec2 const*)pLocal17))
                {
                    sub_00000001415A5C80(pArg2, pArg1, pLocal16->n08, nArg3);
                }
                if (nLocal10 == pLocal16->n08)
                {
                    sub_0000000142999430();
                }
            }
            sub_00000001415D6F00(&s_t14ABD04F8);
            sub_0000000142951060();
        }
        break;
    }
    case 6:
        Object_1415D31A0_6 tLocal21;
        sub_000000014294E2D0((void*)"%s", c_str(sub_00000001415A6B20(pArg2, &tLocal21, pArg1, nArg3)));
        FreeBuffer(*(Buffer*)(&tLocal21));
    }
    if (!nLocal3)
    {
        sub_00000001429975D0();
        sub_0000000142996440();
        sub_00000001429969A0(0.0f);
    }
    sub_00000001415D6490(&tLocal1);
}
