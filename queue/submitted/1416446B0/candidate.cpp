// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140354060;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_141653620;
struct Object_1416446B0;
struct Object_1416446B0_1;
struct Object_1416446B0_2;
struct Object_1416446B0_3;
struct Object_1416446B0_4;
struct Object_1416446B0_5;
struct Object_1416446B0_6;
struct Object_1416446B0
{
    void* _unk0x00[12];
};
struct Object_1416446B0_1
{
    long long _unk0x00[24];
};
struct Object_1416446B0_2
{
    void* _unk0x00[4];
};
struct Object_1416446B0_3
{
    void* _unk0x00[24];
};
struct Object_1416446B0_4
{
    void* _unk0x00[6];
};
struct Object_1416446B0_5
{
    void* _unk0x00[3];
};
struct Object_1416446B0_6
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};

extern char g_0000000145FB4275[];   // 0x0000000145FB4275
extern void* g_0000000149A18C90;   // 0x0000000149A18C90
extern int g_0000000149A18CB0;   // 0x0000000149A18CB0
extern char g_000000014ABD14C0[];   // 0x000000014ABD14C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void sub_0000000140366EE0(Buffer&);   // 0x0000000140366EE0
// iblis: differs two functions of one name and one prototype are called here
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
void* sub_0000000140530F90(void*, void*);   // 0x0000000140530F90
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
void* sub_0000000141644D80(void*, void*);   // 0x0000000141644D80
void* sub_00000001416489E0(void*);   // 0x00000001416489E0
void* sub_0000000141648AB0(Object_14035E5A0*, void*, void*);   // 0x0000000141648AB0
bool sub_0000000141649200(void*, void*);   // 0x0000000141649200
void* sub_0000000141653620(Object_141653620*);   // 0x0000000141653620
void* sub_0000000141658850(void*, void*);   // 0x0000000141658850
void sub_00000001416594F0(void*);   // 0x00000001416594F0
void* sub_0000000141659520(void*);   // 0x0000000141659520
void sub_000000014165A740(void*);   // 0x000000014165A740
void sub_000000014165A760(void*);   // 0x000000014165A760
void* sub_0000000141671050(void*);   // 0x0000000141671050
void* sub_0000000141673080(void*);   // 0x0000000141673080
void sub_000000014167A3D0(void*, void*);   // 0x000000014167A3D0

// 0x00000001416446B0
void* sub_00000001416446B0(void* pArg1, int nArg2, void* pArg3)
{
    void* pLocal2 = 0;
    g_0000000149A18CB0 = nArg2;
    Object_1416446B0 tLocal3;
    sub_0000000140354060((Object_140354060*)(&tLocal3), 0, (void*)1024, 0);
    Object_1416446B0_1 tLocal5;
    unsigned char nLocal4 = (unsigned char)sub_0000000141649200(&tLocal3, c_str(sub_0000000141644D80(&tLocal5, pArg1)));
    sub_0000000140366EE0(*(Buffer*)(&tLocal5));
    if (nLocal4)
    {
        unsigned char nLocal6 = 1;
        Object_1416446B0_2 tLocal7;
        sub_00000001416594F0(&tLocal7);
        unsigned char nLocal9;
        void* pLocal8 = Allocator_143E5C680(&nLocal9);
        void* pLocal10 = sub_00000001416489E0(&tLocal3);
        Object_1416446B0_3 tLocal11;
        sub_0000000140354F20(&tLocal11, pLocal10, pLocal8);
        while (!sub_00000001403975D0(&tLocal11))
        {
            void* pLocal12 = sub_0000000141653620((Object_141653620*)(&tLocal7));
            Object_1416446B0_4 tLocal13;
            sub_0000000140530F90(&tLocal11, sub_0000000140583090(&tLocal13, g_0000000149A18C90, &tLocal11));
            FreeBuffer(*(Buffer*)(&tLocal13));
            if (sub_0000000141649200(pLocal12, c_str(&tLocal11)))
            {
                sub_00000001404B6580(&tLocal11, sub_00000001416489E0(pLocal12));
            }
            else
            {
                nLocal6 = 0;
                break;
            }
        }
        if (nLocal6)
        {
            Object_1416446B0_5 tLocal14;
            sub_0000000141659520(&tLocal14);
            void* pLocal15 = &tLocal7;
            Object_1416446B0_6* pLocal16 = (Object_1416446B0_6*)sub_0000000141671050(pLocal15);
            void* pLocal17 = sub_0000000141673080(pLocal15);
            for (; pLocal16 != pLocal17; pLocal16 = (Object_1416446B0_6*)(&pLocal16->n60))
            {
                void* pLocal18 = pLocal16;
                void* pLocal19;
                sub_0000000141658850(&pLocal19, pLocal18);
                sub_000000014167A3D0(&tLocal14, &pLocal19);
            }
            pLocal2 = sub_0000000141648AB0((Object_14035E5A0*)(&tLocal3), &tLocal14, pArg3);
            sub_000000014165A760(&tLocal14);
        }
        sub_0000000140366EE0(*(Buffer*)(&tLocal11));
        sub_000000014165A740(&tLocal7);
    }
    sub_0000000140387B90((LootFilterString*)g_000000014ABD14C0, g_0000000145FB4275);
    void* pLocal1 = pLocal2;
    sub_0000000140355D20((Object_140355D20*)(&tLocal3));
    return pLocal1;
}
