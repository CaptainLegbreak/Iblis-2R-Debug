// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B81EC0;
struct Object_142B87CD0;
struct Object_142EC3380;
struct Object_142EC33B0;
struct Object_1431F2ED0;
struct Object_1431F2ED0_1;
struct Object_1431F2ED0_2;
struct Renderer;
struct Object_1431F2ED0_2
{
    void* _unk0x00[2];
};
struct Object_1431F2ED0_1
{
    void* _unk0x00[2];
};
struct Object_1431F2ED0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x30F];
    unsigned char n310;                     // 0x310
    char _unk0x311[0xF];
    int n320;                               // 0x320
    int n324;                               // 0x324
    int n328;                               // 0x328
    unsigned char n32C;                     // 0x32C
    unsigned char n32D;                     // 0x32D
    char _unk0x32E[0x2];
    int n330;                               // 0x330
    int n334;                               // 0x334
};
struct Renderer
{
    void Flush();   // 0x0000000142B87080
    unsigned char n00;                      // 0x00
};
struct Object_142B81EC0
{
    unsigned char n00;                      // 0x00
};
struct Object_142B87CD0
{
    unsigned char n00;                      // 0x00
};

unsigned char* GetInstance();   // 0x0000000142B78350
void sub_0000000142B81700(void*, int, int);   // 0x0000000142B81700
void sub_0000000142B81EC0(Object_142B81EC0*, unsigned char);   // 0x0000000142B81EC0
void sub_0000000142B87CD0(Object_142B87CD0*);   // 0x0000000142B87CD0
void* sub_0000000142EC2920();   // 0x0000000142EC2920
void sub_0000000142EC3380(Object_142EC3380*);   // 0x0000000142EC3380
void sub_0000000142EC33B0(Object_142EC33B0*);   // 0x0000000142EC33B0
void sub_00000001431E9FF0(void*, int);   // 0x00000001431E9FF0
void sub_00000001431EA3A0(void*, void*, int);   // 0x00000001431EA3A0
void* sub_00000001431F1080(void*, void*);   // 0x00000001431F1080
void sub_00000001431F4000(void*, unsigned char);   // 0x00000001431F4000

// 0x00000001431F2ED0
void sub_00000001431F2ED0(Object_1431F2ED0* pArg1)
{
    if (pArg1->n320 == pArg1->n330)
    {
        int nLocal1 = pArg1->n334;
        Object_1431F2ED0_1 tLocal2;
        Object_1431F2ED0_1* pLocal3 = &tLocal2;
        void* pLocal4 = sub_00000001431F1080(pLocal3, &pArg1->n310);
        sub_00000001431E9FF0(pLocal4, nLocal1);
        int nLocal5 = pArg1->n330;
        Object_1431F2ED0_2 tLocal6;
        Object_1431F2ED0_2* pLocal7 = &tLocal6;
        void* pLocal8 = sub_00000001431F1080(pLocal7, &pArg1->n310);
        sub_00000001431EA3A0(&pArg1->n00, pLocal8, nLocal5);
        ((Renderer*)GetInstance())->Flush();
        unsigned char* pLocal9 = GetInstance();
        int nLocal10 = pArg1->n328;
        int nLocal11 = pArg1->n324;
        sub_0000000142B81700(pLocal9, nLocal11, nLocal10);
        Object_142B81EC0* pLocal12 = (Object_142B81EC0*)GetInstance();
        unsigned char nLocal13 = pArg1->n32C;
        sub_0000000142B81EC0(pLocal12, nLocal13);
        unsigned char* pLocal14 = GetInstance();
        unsigned char nLocal15 = pArg1->n32D;
        sub_00000001431F4000(pLocal14, nLocal15);
        sub_0000000142B87CD0((Object_142B87CD0*)GetInstance());
        sub_0000000142EC33B0((Object_142EC33B0*)sub_0000000142EC2920());
        sub_0000000142EC3380((Object_142EC3380*)sub_0000000142EC2920());
    }
}
