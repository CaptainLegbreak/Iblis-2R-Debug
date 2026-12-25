// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403A25C0;
struct Object_1409E8A10;
struct Object_1409E8EC0;
struct UNIT;
struct Object_1403A25C0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct UNIT
{
    char _unk0x00[0x38];
    Object_1409E8A10* p38;                  // 0x38
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
void sub_00000001409D1500(void*, void*);   // 0x00000001409D1500
int sub_00000001409E8A10(Object_1409E8A10*, void**);   // 0x00000001409E8A10
int sub_00000001409E8C20(void*);   // 0x00000001409E8C20
int sub_00000001409E8C70(void*);   // 0x00000001409E8C70
int sub_00000001409E8EC0(Object_1409E8EC0*);   // 0x00000001409E8EC0
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
void sub_0000000141002FA0(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002FA0
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10

// 0x00000001403A25C0
void sub_00000001403A25C0()
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (!pLocal1)
        return;
    sub_00000001416D4C10(20, 120, (void*)"Path");
    Object_1403A25C0* pLocal2;
    unsigned int nLocal3 = sub_00000001409E8A10(pLocal1->p38, (void**)(&pLocal2));
    unsigned int nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        sub_00000001416D4C10(40, nLocal4 * 20 + 120, (void*)"          %d", pLocal2[(unsigned long long)nLocal4].n00);
        sub_00000001416D4C10(40, nLocal4 * 20 + 130, (void*)"          %d", pLocal2[(unsigned long long)nLocal4].n02);
    }
    int nLocal5 = sub_00000001409E8C20(pLocal1->p38);
    int nLocal6 = sub_00000001409E8C70(pLocal1->p38);
    sub_00000001409D1500(&nLocal5, &nLocal6);
    unsigned char nLocal7;
    if (sub_00000001409E8EC0((Object_1409E8EC0*)pLocal1->p38))
        nLocal7 = 255;
    else
        nLocal7 = 135;
    nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        int nLocal8 = (pLocal2[(unsigned long long)nLocal4].n00 << 16) + 0x8000;
        int nLocal9 = (pLocal2[(unsigned long long)nLocal4].n02 << 16) + 0x8000;
        sub_00000001409D1500(&nLocal8, &nLocal9);
        int nLocal10 = nLocal6 - sub_00000001403F3070();
        int nLocal11 = nLocal5 - sub_00000001403F3050();
        int nLocal12 = nLocal9 - sub_00000001403F3070();
        int nLocal13 = nLocal8 - sub_00000001403F3050();
        sub_0000000141002FA0(nLocal13, nLocal12, nLocal11, nLocal10, nLocal7, 255);
        int nLocal14 = nLocal8 - sub_00000001403F3050();
        int nLocal15 = nLocal9 - sub_00000001403F3070();
        sub_0000000141002B60(nLocal14, nLocal15, nLocal14 + 4, nLocal15 + 4, nLocal7, 5, 1);
        nLocal5 = nLocal8;
        nLocal6 = nLocal9;
    }
}
