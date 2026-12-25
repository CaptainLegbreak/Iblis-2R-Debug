// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B829F0;
struct Object_1431701B0;
struct Object_1431701B0_1;
struct Object_1431701B0_2;
struct Object_1431701B0_3;
struct Object_143179730;
struct Object_1431701B0_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
};
struct Object_1431701B0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
};
struct Object_1431701B0_1
{
    void* _unk0x00[2];
};
struct Object_1431701B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x68];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x27];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x5F];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x7];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x2F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x7];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x8F];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x7];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x10];
    unsigned char n1E9;                     // 0x1E9
};
struct Object_142B829F0
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000147F177E0[];   // 0x0000000147F177E0
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_00000001410682E0(void*, void*);   // 0x00000001410682E0
void* sub_0000000141104E90(void*, void*);   // 0x0000000141104E90
void sub_00000001412C7770(void*);   // 0x00000001412C7770
void sub_00000001412C77D0(void*);   // 0x00000001412C77D0
void* sub_00000001412CFD10(void*, void*);   // 0x00000001412CFD10
void* sub_000000014144DC90(void*, void*);   // 0x000000014144DC90
void sub_00000001414C4120(void*);   // 0x00000001414C4120
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142A99C10(void*, void*);   // 0x0000000142A99C10
void* sub_0000000142B13AC0(void*, void*);   // 0x0000000142B13AC0
unsigned char* GetInstance();   // 0x0000000142B78350
void sub_0000000142B829F0(Object_142B829F0*, void*);   // 0x0000000142B829F0
void* sub_000000014316D750(void*);   // 0x000000014316D750
void* sub_000000014316D920(void*);   // 0x000000014316D920
void* sub_00000001431704F0(void*);   // 0x00000001431704F0
float sub_0000000143171AF0(void*, int);   // 0x0000000143171AF0
bool sub_0000000143171D00(void*);   // 0x0000000143171D00
void* sub_00000001431777B0(void*, void*);   // 0x00000001431777B0
void sub_0000000143178640(void*);   // 0x0000000143178640
void sub_0000000143178990(void*);   // 0x0000000143178990
void sub_0000000143178A40(void*);   // 0x0000000143178A40
bool sub_0000000143179730(Object_143179730**, ...);   // 0x0000000143179730
// iblis: differs the result is used here
void sub_000000014317A370(void*, void*);   // 0x000000014317A370
void sub_000000014317E350(void*);   // 0x000000014317E350

// 0x00000001431701B0
void sub_00000001431701B0(Object_1431701B0* pArg1)
{
    pArg1->p00 = g_0000000147F177E0;
    Object_1431701B0_1 tLocal1;
    (void)(!sub_0000000143171D00(pArg1) || !sub_0000000143179730((Object_143179730**)sub_00000001431777B0(&tLocal1, pArg1)) || (__debugbreak(), 0));
    void* pLocal2 = &pArg1->n70;
    sub_000000014317A370(pLocal2, sub_00000001431704F0(pArg1));
    void* pLocal3 = &pArg1->n108;
    Object_1431701B0_2* pLocal4 = (Object_1431701B0_2*)sub_000000014316D750(pLocal3);
    for (Object_1431701B0_2* pLocal5 = (Object_1431701B0_2*)sub_000000014316D920(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_1431701B0_2* pLocal6 = pLocal4;
        if (pLocal6->n00 >= 0 && pLocal6->n00 != 0x80000000)
            sub_0000000143171AF0(pArg1, pLocal6->n00);
    }
    void* pLocal7;
    sub_0000000141104E90(&pLocal7, nullptr);
    sub_00000001410682E0(&pArg1->nF8, &pLocal7);
    sub_0000000141066900(&pLocal7);
    if (!pArg1->n1E9)
    {
        void* pLocal8 = &pArg1->n108;
        Object_1431701B0_3* pLocal9 = (Object_1431701B0_3*)sub_000000014316D750(pLocal8);
        for (Object_1431701B0_3* pLocal10 = (Object_1431701B0_3*)sub_000000014316D920(pLocal8); pLocal9 != pLocal10; ++pLocal9)
        {
            Object_1431701B0_3* pLocal11 = pLocal9;
            Object_142B829F0* pLocal12 = (Object_142B829F0*)GetInstance();
            void* pLocal13 = pLocal11->p08;
            sub_0000000142B829F0(pLocal12, pLocal13);
        }
        sub_000000014317E350(&pArg1->n108);
    }
    void* pLocal14;
    sub_0000000142A99C10(&pLocal14, nullptr);
    sub_00000001412CFD10(&pArg1->n138, &pLocal14);
    sub_00000001412C77D0(&pLocal14);
    void* pLocal15;
    sub_000000014144DC90(&pLocal15, nullptr);
    sub_0000000142B13AC0(&pArg1->n140, &pLocal15);
    sub_00000001412C7770(&pLocal15);
    sub_00000001414C4120(&pArg1->n1D8);
    sub_00000001414C4120(&pArg1->n1D0);
    sub_00000001412C7770(&pArg1->n140);
    sub_00000001412C77D0(&pArg1->n138);
    sub_0000000143178990(&pArg1->n108);
    sub_00000001414C4120(&pArg1->n100);
    sub_0000000141066900(&pArg1->nF8);
    sub_0000000140572060(&pArg1->n98);
    sub_0000000143178640(&pArg1->n70);
    sub_0000000143178A40(pArg1);
}
