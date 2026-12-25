// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140902210_This;
struct Object_140902790;
struct Object_140902DE0;
struct Object_140905510;
struct Object_140902210_This
{
    void* sub_0000000140902210(void*);   // 0x0000000140902210
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct Object_140902DE0
{
    void* _unk0x00[3];
};
struct Object_140902790
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    int n40;                                // 0x40
};

void* sub_0000000140901620(void*);   // 0x0000000140901620
void sub_0000000140901CB0(void*);   // 0x0000000140901CB0
void* sub_0000000140902210(void*, void*);   // 0x0000000140902210
void sub_00000001409025B0(void*, int);   // 0x00000001409025B0
int sub_0000000140902790(Object_140902790*, int);   // 0x0000000140902790
int sub_0000000140902D70(void*);   // 0x0000000140902D70
void* sub_0000000140903270(void*);   // 0x0000000140903270
void sub_0000000140903CE0(void*, void*);   // 0x0000000140903CE0
void sub_0000000140905510(Object_140905510*, unsigned int);   // 0x0000000140905510

// 0x0000000140902DE0
void sub_0000000140902DE0(Object_140902790* pArg1, int nArg2)
{
    unsigned int nLocal1 = pArg1->n40 + 1;
    int nLocal2 = sub_0000000140902D70(pArg1);
    Object_140902DE0 tLocal3;
    sub_0000000140901620(&tLocal3);
    sub_00000001409025B0(&tLocal3, nLocal2);
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal1; ++nLocal4)
    {
        void* pLocal5;
        while (pLocal5 = sub_0000000140903270(((Object_140902210_This*)(&pArg1->n28))->sub_0000000140902210((void*)(unsigned long long)nLocal4)))
        {
            sub_0000000140903CE0(&tLocal3, pLocal5);
        }
    }
    Object_140905510* pLocal6 = (Object_140905510*)(&pArg1->n28);
    sub_0000000140905510(pLocal6, nArg2);
    for (unsigned int nLocal7 = 0; nLocal7 < nArg2; ++nLocal7)
    {
        void* pLocal8 = &pArg1->n28;
        void* pLocal9 = sub_0000000140902210(pLocal8, (void*)(unsigned long long)nLocal7);
        sub_00000001409025B0(pLocal9, nLocal2);
    }
    pArg1->n40 = nArg2 - 1;
    int* pLocal10;
    while (pLocal10 = (int*)sub_0000000140903270(&tLocal3))
    {
        unsigned int nLocal11 = sub_0000000140902790(pArg1, *pLocal10);
        void* pLocal12 = &pArg1->n28;
        void* pLocal13 = sub_0000000140902210(pLocal12, (void*)(unsigned long long)nLocal11);
        sub_0000000140903CE0(pLocal13, pLocal10);
    }
    sub_0000000140901CB0(&tLocal3);
}
