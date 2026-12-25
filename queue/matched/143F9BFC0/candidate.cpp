// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_143EED370;
struct Object_143F9D410;
struct Object_143F9D410_1;
struct Object_143F9D560_1;
struct Object_143F9DD40_2;
struct Object_143FA2880;
struct Object_143FA3F00;
struct Object_143FA98D0_1;
struct Object_143F9BFC0;
struct Object_143F9BFC0_1;
struct Object_143F9BFC0_2;
struct Object_143F9BFC0_3;
struct Object_143F9BFC0_4;
struct Object_143F9BFC0_5;
struct Object_143F9BFC0_6;
struct Object_143F9BFC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3];
    unsigned short n84;                 // 0x84
    unsigned short n86;                 // 0x86
};
struct Object_143F9BFC0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct alignas(8) Object_143F9BFC0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x1];
    unsigned short n6A;                 // 0x6A
    char _unk0x6C[0xC];
    void* p78;                          // 0x78
    char _unk0x80[0x8];
    void* p88;                          // 0x88
    char _unk0x90[0x8];
    unsigned short n98;                 // 0x98
    char _unk0x9A[0x6];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1A3];
    int n244;                           // 0x244
    unsigned char n248;                 // 0x248
    char _unk0x249[0xF];
};
struct Object_143F9BFC0_3
{
    char _unk0x00[0x46];
    unsigned short n46;                 // 0x46
    char _unk0x48[0x2];
    unsigned char n4A;                  // 0x4A
    char _unk0x4B[0xB];
    unsigned char n56;                  // 0x56
    char _unk0x57[0x5];
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0x17];
    unsigned char n74;                  // 0x74
};
struct Object_143F9BFC0_4
{
    Object_143F9BFC0_3* p00;            // 0x00
};
struct Object_143F9BFC0_5
{
    unsigned short n00;                 // 0x00
};
struct Object_143F9BFC0_6
{
    long long _unk0x00[2];
};

struct sub_0000000143FA9690_Vector
{
    void sub_0000000143FA9690();   // 0x0000000143FA9690
    void* _unk0x00[1];
};
struct Object_143F9DD40
{
    void sub_0000000143F9DD40(Object_143F9DD40_2*);   // 0x0000000143F9DD40
    void* _unk0x00[1];
};
struct Object_143D4E3B0
{
    void* sub_0000000143D4E3B0();   // 0x0000000143D4E3B0
    void* _unk0x00[1];
};
extern char g_0000000149E92B40[];   // 0x0000000149E92B40
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
unsigned short sub_00000001403A6640(long long);   // 0x00000001403A6640
void* sub_000000014059B0F0(void*, void*, void*);   // 0x000000014059B0F0
void* sub_000000014095E480(unsigned char, unsigned int);   // 0x000000014095E480
// iblis: differs the result is used here
void* sub_0000000140B39580(void*);   // 0x0000000140B39580
void* sub_00000001415B87C0(void*);   // 0x00000001415B87C0
void sub_0000000143EED370(Object_143EED370*);   // 0x0000000143EED370
bool sub_0000000143F9D410(Object_143F9D410*, Object_143F9D410_1*);   // 0x0000000143F9D410
void sub_0000000143F9D560(Object_143F9D560_1*, Object_143FA98D0_1*);   // 0x0000000143F9D560
unsigned char sub_0000000143FA1CC0(short*, short*, void*);   // 0x0000000143FA1CC0
void* sub_0000000143FA2880(Object_143FA2880*, void*);   // 0x0000000143FA2880
void* sub_0000000143FA2E90(void*);   // 0x0000000143FA2E90
void* sub_0000000143FA3380(void*, void*, void*);   // 0x0000000143FA3380
void* sub_0000000143FA3F00(Object_143FA3F00*);   // 0x0000000143FA3F00
void* sub_0000000143FA4BA0(void*, void*);   // 0x0000000143FA4BA0
bool sub_0000000143FA9F60(void*);   // 0x0000000143FA9F60
void Reserve(void*, void*);   // 0x0000000143FAAC40
void sub_0000000143FAAF60(void*);   // 0x0000000143FAAF60

// 0x0000000143F9BFC0
void sub_0000000143F9BFC0(Object_143F9BFC0* pArg1)
{
    ((sub_0000000143FA9690_Vector*)(&pArg1->n00))->sub_0000000143FA9690();
    void* pLocal1 = pArg1;
    Reserve(pLocal1, sub_0000000140B39580(g_0000000149E92B40));
    pArg1->n84 = 0;
    pArg1->n86 = sub_00000001403A6640((long long)sub_0000000140B39580(g_0000000149E92B40));
    unsigned char nLocal2 = ((Object_143F9BFC0_1*)GetGlobalInitParams())->n9CF;
    int nLocal3 = 0;
    for (; (void*)(long long)nLocal3 < sub_0000000140B39580(g_0000000149E92B40); ++nLocal3)
    {
        Object_143F9BFC0_2 tLocal4;
        sub_0000000143FA3F00((Object_143FA3F00*)(&tLocal4.n68));
        tLocal4.n6A = ((Object_143F9BFC0_4*)sub_0000000143FA4BA0(g_0000000149E92B40, (void*)(long long)nLocal3))->p00->n46;
        tLocal4.n98 = ((Object_143F9BFC0_4*)sub_0000000143FA4BA0(g_0000000149E92B40, (void*)(long long)nLocal3))->p00->n46;
        tLocal4.p78 = &((Object_143F9BFC0_4*)sub_0000000143FA4BA0(g_0000000149E92B40, (void*)(long long)nLocal3))->p00->n74;
        tLocal4.p88 = (void*)7;
        tLocal4.n244 = 2;
        tLocal4.n68 = 2;
        void* pLocal5 = sub_00000001415B87C0(&tLocal4.nA0);
        void* pLocal6 = &((Object_143F9BFC0_4*)sub_0000000143FA4BA0(g_0000000149E92B40, (void*)(long long)nLocal3))->p00->n74;
        void* pLocal7 = &((Object_143F9BFC0_4*)sub_0000000143FA4BA0(g_0000000149E92B40, (void*)(long long)nLocal3))->p00->n5C;
        sub_000000014059B0F0(pLocal7, pLocal6, pLocal5);
        ((Object_143F9DD40*)pArg1)->sub_0000000143F9DD40((Object_143F9DD40_2*)(&tLocal4.n68));
        if (tLocal4.n248)
        {
            ++pArg1->n84;
        }
        if (sub_0000000143FA9F60(&pArg1->n80))
        {
            unsigned int nLocal8 = ((Object_143F9BFC0_5*)((Object_143D4E3B0*)(&pArg1->n80))->sub_0000000143D4E3B0())->n00;
            unsigned char nLocal9 = nLocal2;
            tLocal4.p00 = sub_000000014095E480(nLocal9, nLocal8);
            *(Object_143F9BFC0_6*)(&tLocal4.n20) = *(Object_143F9BFC0_6*)sub_0000000143FA3380(&tLocal4.n58, &nLocal2, &tLocal4);
            *(Object_143F9BFC0_6*)(&tLocal4.n30) = *(Object_143F9BFC0_6*)(&tLocal4.n20);
            tLocal4.p08 = &((Object_143F9BFC0_4*)sub_0000000143FA4BA0(g_0000000149E92B40, (void*)(long long)nLocal3))->p00->n56;
            tLocal4.p10 = &((Object_143F9BFC0_4*)sub_0000000143FA4BA0(g_0000000149E92B40, (void*)(long long)nLocal3))->p00->n4A;
            *(Object_143F9BFC0_6*)(&tLocal4.n48) = *(Object_143F9BFC0_6*)(&tLocal4.n30);
            unsigned char nLocal10 = sub_0000000143FA1CC0((short*)tLocal4.p10, (short*)tLocal4.p08, &tLocal4.n48);
            if (!nLocal10)
            {
                sub_0000000143EED370((Object_143EED370*)(&tLocal4.n68));
                continue;
            }
        }
        if (tLocal4.n248)
        {
            tLocal4.n98 = ((Object_143F9BFC0_4*)sub_0000000143FA4BA0(g_0000000149E92B40, (void*)(long long)nLocal3))->p00->n46;
        }
        else
        {
            tLocal4.n98 = 0x6C7E;
        }
        if (sub_0000000143F9D410((Object_143F9D410*)pArg1, (Object_143F9D410_1*)(&tLocal4.n68)))
        {
            sub_0000000143EED370((Object_143EED370*)(&tLocal4.n68));
            continue;
        }
        tLocal4.p18 = pArg1;
        sub_0000000143FA2880((Object_143FA2880*)tLocal4.p18, sub_0000000143FA2E90(&tLocal4.n68));
        sub_0000000143EED370((Object_143EED370*)(&tLocal4.n68));
    }
    sub_0000000143FAAF60(&pArg1->n00);
    sub_0000000143F9D560((Object_143F9D560_1*)pArg1, (Object_143FA98D0_1*)(&pArg1->n00));
}
