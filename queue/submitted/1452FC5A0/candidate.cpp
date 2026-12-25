// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404863D0;
struct Object_1453089A0;
struct Object_1452FC5A0;
struct Object_1452FC5A0_1;
struct Object_1452FC5A0_2;
struct Object_1452FC5A0
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x17];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x7];
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    unsigned char nF0;                  // 0xF0
};
struct Object_1452FC5A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1452FC5A0_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[0x2];
    void* p08;                          // 0x08
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void sub_00000001404863D0(Object_1404863D0*);   // 0x00000001404863D0
void* sub_000000014060EB30();   // 0x000000014060EB30
int sub_0000000140875C40();   // 0x0000000140875C40
void* sub_00000001409414C0(void*, void*, void*);   // 0x00000001409414C0
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144AF5490(void*);   // 0x0000000144AF5490
void sub_0000000145301EF0(void*, void*, void*);   // 0x0000000145301EF0
void sub_0000000145301FA0(void*, void*, void*);   // 0x0000000145301FA0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000145302FB0(void*, void*);   // 0x0000000145302FB0
void* sub_0000000145304180(void*);   // 0x0000000145304180
void* sub_0000000145304DB0(void*);   // 0x0000000145304DB0
void* sub_0000000145308610(void*);   // 0x0000000145308610
void* sub_00000001453089A0(Object_1453089A0*, unsigned char*);   // 0x00000001453089A0
void sub_0000000145308A40(void*);   // 0x0000000145308A40

// 0x00000001452FC5A0
void sub_00000001452FC5A0(Object_1452FC5A0* pArg1)
{
    void* pLocal1 = &pArg1->nB0;
    void* pLocal2 = sub_0000000140AEC9F0(pLocal1, pArg1->pE0);
    unsigned long long nLocal3 = (unsigned long long)pLocal2;
    void* pLocal4 = (char*)sub_0000000144AF5490(&pArg1->nB0) + (long long)sub_000000014039A0F0(&pArg1->nB0);
    if ((long long)((char*)pLocal4 - nLocal3) < 2)
    {
        return;
    }
    unsigned char nLocal5 = ((Object_1452FC5A0_1*)nLocal3)->n00;
    ++nLocal3;
    unsigned char nLocal6 = nLocal5;
    unsigned char nLocal7 = ((Object_1452FC5A0_1*)nLocal3)->n00;
    ++nLocal3;
    unsigned char nLocal8 = nLocal7;
    bool nLocal9 = (nLocal6 & 128) != 0;
    bool nLocal10 = (nLocal6 & 64) != 0;
    bool nLocal11 = (nLocal6 & 32) != 0;
    bool nLocal12 = (nLocal6 & 16) != 0;
    unsigned char nLocal13 = (unsigned char)(nLocal6 & 15);
    bool nLocal14 = (nLocal8 & 128) != 0;
    void* pLocal15 = (void*)(long long)(nLocal8 & 127);
    unsigned char nLocal16 = 1;
    if (pLocal15 == (void*)126)
    {
        if ((long long)((char*)pLocal4 - nLocal3) < 2)
        {
            return;
        }
        unsigned short nLocal17;
        sub_0000000145301EF0(pArg1, (void*)nLocal3, &nLocal17);
        nLocal3 += 2;
        pLocal15 = (void*)(unsigned long long)(unsigned int)nLocal17;
        if (pLocal15 <= (void*)125)
        {
            nLocal16 = 0;
        }
    }
    else
    {
        if (pLocal15 == (void*)127)
        {
            if ((long long)((char*)pLocal4 - nLocal3) < 8)
            {
                return;
            }
            sub_0000000145301FA0(pArg1, (void*)nLocal3, &pLocal15);
            nLocal3 += 8;
            if (pLocal15 <= (void*)(unsigned long long)(unsigned int)(unsigned short)sub_0000000140875C40() || pLocal15 > sub_000000014060EB30())
            {
                nLocal16 = 0;
            }
        }
    }
    if (!nLocal16)
    {
        pArg1->nA8 = 1;
        sub_00000001404863D0((Object_1404863D0*)(&pArg1->nB0));
        pArg1->pE0 = 0;
        sub_0000000145308A40(&pArg1->nC8);
        pArg1->pE8 = 0;
        return;
    }
    if (nLocal14)
    {
        if ((long long)((char*)pLocal4 - nLocal3) < 4)
        {
            return;
        }
        sub_00000001409414C0((void*)nLocal3, (void*)(nLocal3 + 4), sub_0000000145308610(&pArg1->nF0));
        nLocal3 += 4;
    }
    else
    {
        void* pLocal18 = &pArg1->nF0;
        unsigned char nLocal19 = 0;
        sub_00000001453089A0((Object_1453089A0*)pLocal18, &nLocal19);
    }
    if (!nLocal9 && nLocal13)
    {
        pArg1->nD8 = nLocal13;
    }
    if (!nLocal13)
    {
        nLocal13 = pArg1->nD8;
    }
    void* pLocal20 = &pArg1->nC8;
    void* pLocal21 = operator new(16);
    sub_0000000145302FB0(pLocal20, pLocal21 ? sub_0000000145304180(pLocal21) : 0);
    ((Object_1452FC5A0_2*)sub_0000000145304DB0(&pArg1->nC8))->n00 = (unsigned char)nLocal9;
    ((Object_1452FC5A0_2*)sub_0000000145304DB0(&pArg1->nC8))->n01 = (unsigned char)nLocal10;
    ((Object_1452FC5A0_2*)sub_0000000145304DB0(&pArg1->nC8))->n02 = (unsigned char)nLocal11;
    ((Object_1452FC5A0_2*)sub_0000000145304DB0(&pArg1->nC8))->n03 = (unsigned char)nLocal12;
    ((Object_1452FC5A0_2*)sub_0000000145304DB0(&pArg1->nC8))->n04 = nLocal13;
    ((Object_1452FC5A0_2*)sub_0000000145304DB0(&pArg1->nC8))->n05 = (unsigned char)nLocal14;
    void* pLocal22 = pLocal15;
    ((Object_1452FC5A0_2*)sub_0000000145304DB0(&pArg1->nC8))->p08 = pLocal22;
    pArg1->pE0 = (void*)(nLocal3 - (long long)pLocal2 + (long long)pArg1->pE0);
}
