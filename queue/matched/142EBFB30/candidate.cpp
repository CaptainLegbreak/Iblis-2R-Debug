// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142EBFB30)(void*, void*);
struct Object_142EBFB30;
struct Object_142EBFB30_1;
struct Object_142EBFB30_2;
struct Object_142EBFB30_3;
struct Object_142EBFB30_4;
struct Object_142EBFB30_5;
struct Object_142EC0CA0_1;
struct Object_142EC1AF0;
struct ThrottledDestroyQueue;
struct sub_0000000142E707A0_Record;
struct Object_142EBFB30_5
{
    void* _unk0x00[3];
};
struct Object_142EBFB30_4
{
    char _unk0x00[0x30];
    Fn_142EBFB30 p30;                       // 0x30
};
struct Object_142EBFB30_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_142EBFB30_2
{
    void* _unk0x00[2];
};
struct Object_142EBFB30_1
{
    void* _unk0x00[2];
};
struct Object_142EBFB30
{
    void* _unk0x00[2];
};
struct Object_142EC0CA0_1
{
    void* _unk0x00[3];
};
struct Object_142EC1AF0
{
    char _unk0x00[0x10];
};
struct ThrottledDestroyQueue
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x817];
    unsigned char n820;                     // 0x820
    char _unk0x821[0x817];
    unsigned char n1038;                    // 0x1038
    char _unk0x1039[0x7];
    Object_142EC1AF0 at1040[1];             // 0x1040
    char _unk0x1050[0x20];
    unsigned char n1070;                    // 0x1070
    char _unk0x1071[0x47];
    unsigned int n10B8;                     // 0x10B8
    int n10BC;                              // 0x10BC
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    Object_142EBFB30_4** p10;               // 0x10
};

extern char g_0000000147AD98A8[];   // 0x0000000147AD98A8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142EC0CA0(Object_142EC0CA0_1*, void*, void**);   // 0x0000000142EC0CA0
void* sub_0000000142EC0E50(void*, void*, void*);   // 0x0000000142EC0E50
void sub_0000000142EC0F40(void*, void*);   // 0x0000000142EC0F40
void* sub_0000000142EC13E0(void*, void*, void*, void*);   // 0x0000000142EC13E0
bool sub_0000000142EC1620(void*, void*);   // 0x0000000142EC1620
void* sub_0000000142EC1670(void*);   // 0x0000000142EC1670
void* sub_0000000142EC16A0(void*);   // 0x0000000142EC16A0
void sub_0000000142EC1820(void*);   // 0x0000000142EC1820
void* sub_0000000142EC1900(void*);   // 0x0000000142EC1900
bool sub_0000000142EC19B0(void*);   // 0x0000000142EC19B0
void sub_0000000142EC1AF0(void*, void*, Object_142EC1AF0*);   // 0x0000000142EC1AF0
void* sub_0000000142EC2060(void*, void*);   // 0x0000000142EC2060
void* sub_0000000142EC21A0(void*, void*);   // 0x0000000142EC21A0
void sub_0000000143285C60(void*);   // 0x0000000143285C60
void sub_0000000143285DB0(void*, void*);   // 0x0000000143285DB0
void sub_0000000143286200(void*, void*);   // 0x0000000143286200

// 0x0000000142EBFB30
void NewFrame(ThrottledDestroyQueue* pArg1)
{
    Object_142EBFB30 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147AD98A8, 1);
    void* pLocal2 = (void*)32;
    unsigned long long nLocal3 = 0;
    void* pLocal4;
    sub_0000000140A26B90(&pLocal4, &pArg1->n00);
    Object_142EC0CA0_1 tLocal5;
    sub_0000000142EC13E0(&tLocal5, pArg1, &pLocal2, &nLocal3);
    void* pLocal6 = (void*)sub_0000000143286200;
    sub_0000000142EC0E50(&tLocal5, &pArg1->n08, &pLocal6);
    void* pLocal7 = (void*)sub_0000000143285DB0;
    sub_0000000142EC0CA0(&tLocal5, &pArg1->n820, &pLocal7);
    sub_0000000140A26BD0(&pLocal4);
    void* pLocal8;
    sub_0000000140A26B90(&pLocal8, &pArg1->n1038);
    pArg1->n10B8 = (pArg1->n10B8 + 1) % pArg1->n10BC;
    Object_142EC1AF0* pLocal9 = &pArg1->at1040[(unsigned long long)pArg1->n10B8];
    Object_142EBFB30_1 tLocal10;
    sub_0000000142EC2060(pLocal9, &tLocal10);
    Object_142EBFB30_2 tLocal11;
    while (nLocal3 < 32 && sub_0000000142EC1620(&tLocal10, sub_0000000142EC21A0(pLocal9, &tLocal11)))
    {
        Object_142EBFB30_3* pLocal12 = (Object_142EBFB30_3*)sub_0000000142EC1670(&tLocal10);
        Object_142EBFB30_4** pLocal13 = sub_0000000142B782F0()->p10;
        Fn_142EBFB30 pLocal14 = (*pLocal13)->p30;
        void* pLocal15 = pLocal12->p10;
        pLocal14(pLocal13, pLocal15);
        sub_0000000142EC1820(&pLocal12->n18);
        ++nLocal3;
        void* pLocal16 = sub_0000000142EC1900(sub_0000000142B782F0()->p10);
        sub_0000000142EC0F40(pLocal16, pLocal12);
        sub_0000000142EC16A0(&tLocal10);
    }
    if (!sub_0000000142EC19B0(pLocal9))
    {
        unsigned int nLocal17 = (pArg1->n10B8 + 1) % pArg1->n10BC;
        Object_142EC1AF0* pLocal18 = &pArg1->at1040[(unsigned long long)nLocal17];
        Object_142EBFB30_5 tLocal19;
        sub_0000000142EC1AF0(pLocal18, sub_0000000142EC1670(sub_0000000142EC2060(pLocal18, &tLocal19)), pLocal9);
    }
    sub_0000000140A26BD0(&pLocal8);
    sub_0000000143285C60(&pArg1->n1070);
    sub_000000014033AAB0(&tLocal1);
}
