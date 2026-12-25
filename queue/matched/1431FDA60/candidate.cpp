// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1431FDA60;
struct Object_1431FDA60_1;
struct Object_1431FDA60_2;
struct Object_1432007B0_1;
struct Object_1431FDA60_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_1431FDA60_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_1431FDA60
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    short n18;                              // 0x18
    short n1A;                              // 0x1A
    char _unk0x1C[0x24];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};
struct Object_1432007B0_1
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};

int sub_00000001431FD530(void*, int, int);   // 0x00000001431FD530
void sub_00000001432007B0(Object_1432007B0_1*);   // 0x00000001432007B0

// 0x00000001431FDA60
int sub_00000001431FDA60(Object_1432007B0_1* pArg1, Object_1431FDA60* pArg2)
{
    unsigned int nLocal1 = pArg2->n1A;
    unsigned int nLocal2 = pArg2->n18;
    int nLocal3 = sub_00000001431FD530(pArg1, nLocal1, nLocal2);
    if (nLocal3 == 0)
    {
        Object_1431FDA60_1* pLocal4 = (Object_1431FDA60_1*)(&pArg1->n18);
        Object_1431FDA60_2* pLocal5 = (Object_1431FDA60_2*)(&pArg2->n18);
        memcpy(pLocal4->p08, pLocal5->p08, (unsigned long long)nLocal1 << 3);
        memcpy(pLocal4->p10, pLocal5->p10, nLocal1);
        memcpy(pLocal4->p18, pLocal5->p18, (unsigned long long)nLocal2 << 1);
        if (pArg1->n14 && pArg2->n14)
        {
            memcpy(pArg1->p40, pArg2->p40, (unsigned long long)nLocal1 << 3);
            memcpy(pArg1->p48, pArg2->p48, (unsigned long long)nLocal1 << 3);
        }
        pLocal4->n02 = (short)nLocal1;
        pLocal4->n00 = (short)nLocal2;
        sub_00000001432007B0(pArg1);
    }
    return nLocal3;
}
