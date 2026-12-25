// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143245AA0;
struct Object_143245AA0_1;
struct Object_143245AA0_2;
struct Object_143245AA0_3;
struct Object_143245AA0_4;
struct Object_143245AA0_5;
struct Object_143245AA0_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143245AA0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143245AA0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143245AA0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143245AA0_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_143245AA0
{
    char _unk0x00[0x8];
    Object_143245AA0_1* p08;                // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x48CB];
    unsigned char n48DC;                    // 0x48DC
    char _unk0x48DD[0x2];
    unsigned char n48DF;                    // 0x48DF
    void* p48E0;                            // 0x48E0
    void* p48E8;                            // 0x48E8
    void* p48F0;                            // 0x48F0
    int n48F8;                              // 0x48F8
    char _unk0x48FC[0x24];
    long long n4920;                        // 0x4920
    int n4928;                              // 0x4928
    int n492C;                              // 0x492C
    char _unk0x4930[0x10];
    unsigned char n4940;                    // 0x4940
    char _unk0x4941[0x3];
    int n4944;                              // 0x4944
    long long n4948;                        // 0x4948
    long long n4950;                        // 0x4950
    long long n4958;                        // 0x4958
    long long n4960;                        // 0x4960
};

void sub_0000000143244CB0(void*, void*, void*, void*, int, unsigned char);   // 0x0000000143244CB0
bool sub_0000000143246090(void*);   // 0x0000000143246090
int sub_000000014324B2A0(int, int, int, int);   // 0x000000014324B2A0
void sub_000000014324C980(void*, void*, void*, void*, unsigned char);   // 0x000000014324C980
void sub_000000014324CDF0(void*, void*);   // 0x000000014324CDF0
// iblis: differs its verified types are not declared in this unit
void sub_000000014324CEE0(void*, int, int, int, int, void*, void*);   // 0x000000014324CEE0

// 0x0000000143245AA0
void sub_0000000143245AA0(Object_143245AA0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    int nLocal1;
    int nLocal2;
    sub_000000014324CEE0(pArg1, pArg1->n4928, pArg1->n492C, nArg2, nArg3, &nLocal2, &nLocal1);
    int nLocal3;
    int nLocal4;
    sub_000000014324CEE0(pArg1, nArg4, nArg5, nArg6, nArg7, &nLocal4, &nLocal3);
    Object_143245AA0_1* pLocal5 = pArg1->p08;
    pArg1->p08->n20 = sub_000000014324B2A0(nArg2, nArg3, nArg4, nArg5) + pLocal5->n20;
    Object_143245AA0_2 tLocal6;
    tLocal6.n00 = pArg1->n4928 + nLocal2;
    tLocal6.n04 = pArg1->n492C + nLocal1;
    Object_143245AA0_3 tLocal7;
    tLocal7.n00 = nArg2 + nLocal2;
    tLocal7.n04 = nArg3 + nLocal1;
    Object_143245AA0_4 tLocal8;
    tLocal8.n00 = nArg4 + nLocal4;
    tLocal8.n04 = nArg5 + nLocal3;
    Object_143245AA0_5 tLocal9;
    tLocal9.n00 = nArg6 + nLocal4;
    tLocal9.n04 = nArg7 + nLocal3;
    if (pArg1->n48DF)
    {
        sub_000000014324CDF0(pArg1, (void*)*(long long*)&tLocal6);
        pArg1->n48DF = 0;
        pArg1->n48DC = 1;
        pArg1->n4920 = *(long long*)&tLocal7;
    }
    if (pArg1->n4940)
    {
        do
        {
        } while (0);
        sub_000000014324C980(pArg1, &pArg1->n10, &tLocal6, (void*)*(long long*)&tLocal7, 0);
    }
    pArg1->n4940 = 1;
    pArg1->n4944 = 4;
    pArg1->n4948 = *(long long*)&tLocal6;
    pArg1->n4950 = *(long long*)&tLocal7;
    pArg1->n4958 = *(long long*)&tLocal8;
    pArg1->n4960 = *(long long*)&tLocal9;
    if (sub_0000000143246090(pArg1->p48F0))
        sub_0000000143244CB0(&pArg1->n10, pArg1->p48E0, pArg1->p48E8, pArg1->p48F0, pArg1->n48F8, 0);
    pArg1->n4928 = nArg6;
    pArg1->n492C = nArg7;
}
