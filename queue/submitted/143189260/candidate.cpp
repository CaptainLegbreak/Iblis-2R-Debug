// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143189260;
struct Object_143189260_1;
struct Object_143190DD0;
struct Object_143189260_1
{
    char _unk0x00[0x8];
};
struct Object_143189260
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x17];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x17];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x17];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x17];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x17];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x17];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x17];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x17];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x17];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x27];
    unsigned char n1A8;                     // 0x1A8
};

extern char g_0000000147F916C8[];   // 0x0000000147F916C8
void* sub_00000001413AF190();   // 0x00000001413AF190
bool sub_0000000142DE8660(void*);   // 0x0000000142DE8660
void* sub_0000000142E68500(void*);   // 0x0000000142E68500
void* sub_0000000142E69E40(void*);   // 0x0000000142E69E40
void* sub_0000000142E6D830(void*);   // 0x0000000142E6D830
void* sub_0000000143159BB0(void*);   // 0x0000000143159BB0
void* sub_0000000143190230(void*, void*);   // 0x0000000143190230
void* sub_0000000143190880(void*);   // 0x0000000143190880
void* sub_0000000143190DD0(Object_143190DD0*);   // 0x0000000143190DD0
void* sub_0000000143190E10(void*);   // 0x0000000143190E10
void* sub_0000000143190E50(void*);   // 0x0000000143190E50
void* sub_0000000143190E90(void*);   // 0x0000000143190E90
void* sub_0000000143191160(void*);   // 0x0000000143191160
void* sub_0000000143191200(void*);   // 0x0000000143191200
void* sub_0000000143191350(void*);   // 0x0000000143191350
void* sub_0000000143191380(void*);   // 0x0000000143191380
void* sub_00000001431913C0(void*);   // 0x00000001431913C0
void* sub_0000000143191430(void*);   // 0x0000000143191430
void sub_0000000143191B70(void*);   // 0x0000000143191B70
void* sub_0000000143191D10(void*, void*);   // 0x0000000143191D10
void* sub_0000000143191E40(void*, void*);   // 0x0000000143191E40
void sub_00000001431975D0(void*, void*);   // 0x00000001431975D0
void* sub_00000001446B1DE0(void*);   // 0x00000001446B1DE0

// 0x0000000143189260
void* sub_0000000143189260(Object_143189260* pArg1)
{
    sub_00000001431913C0(pArg1);
    pArg1->p00 = g_0000000147F916C8;
    sub_00000001446B1DE0(&pArg1->n28);
    pArg1->n48 = 0;
    pArg1->n4C = 0;
    pArg1->n50 = 0;
    pArg1->n54 = 0;
    pArg1->n58 = 0;
    sub_0000000143190880(&pArg1->n60);
    sub_0000000143190880(&pArg1->n70);
    sub_0000000143191200(&pArg1->n80);
    sub_0000000143191160(&pArg1->n98);
    __stosb((unsigned char*)(&pArg1->nB0), 0, 16);
    sub_0000000143191380(&pArg1->nB0);
    sub_0000000143190E50(&pArg1->nC0);
    sub_0000000143190E50(&pArg1->nD8);
    sub_0000000143190E90(&pArg1->nF0);
    sub_0000000143190E10(&pArg1->n108);
    sub_0000000143190E10(&pArg1->n120);
    sub_0000000143190E90(&pArg1->n138);
    sub_0000000143190E90(&pArg1->n150);
    sub_0000000143190DD0((Object_143190DD0*)(&pArg1->n168));
    sub_0000000143191430(&pArg1->n180);
    sub_0000000143191350(&pArg1->n1A8);
    void* pLocal1 = sub_0000000143159BB0(sub_00000001413AF190());
    int nLocal2 = 0;
    void* pLocal3 = &pArg1->n1A8;
    sub_00000001431975D0(pLocal3, sub_0000000142E6D830(pLocal1));
    void* pLocal4 = pLocal1;
    Object_143189260_1* pLocal5 = (Object_143189260_1*)sub_0000000142E68500(pLocal4);
    for (Object_143189260_1* pLocal6 = (Object_143189260_1*)sub_0000000142E69E40(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_143189260_1* pLocal7;
        if ((pLocal7 = pLocal5, sub_0000000142DE8660(pLocal7)))
        {
            void* pLocal8;
            void* pLocal9 = sub_0000000143190230(&pLocal8, &nLocal2);
            void* pLocal10 = &pArg1->n1A8;
            sub_0000000143191D10(sub_0000000143191E40(pLocal10, (void*)(long long)nLocal2), pLocal9);
            sub_0000000143191B70(&pLocal8);
        }
        ++nLocal2;
    }
    return pArg1;
}
