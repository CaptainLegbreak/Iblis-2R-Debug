// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143245840;
struct Object_143245840_1;
struct Object_14324CEE0;
struct Object_143245840_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143245840
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14324CEE0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x48CB];
    unsigned char n48DC;                    // 0x48DC
    unsigned char n48DD;                    // 0x48DD
    char _unk0x48DE[0x1];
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
};

void sub_0000000143244CB0(void*, void*, void*, void*, int, unsigned char);   // 0x0000000143244CB0
bool sub_0000000143246090(void*);   // 0x0000000143246090
void sub_000000014324C980(void*, void*, void*, void*, unsigned char);   // 0x000000014324C980
void sub_000000014324CDF0(void*, void*);   // 0x000000014324CDF0
// iblis: differs its verified types are not declared in this unit
void sub_000000014324CEE0(Object_14324CEE0*, int, int, int, int, int*, int*);   // 0x000000014324CEE0

// 0x0000000143245840
void sub_0000000143245840(Object_14324CEE0* pArg1, int nArg2, int nArg3)
{
    bool bLocal1 = sub_0000000143246090(pArg1->p48F0) && !pArg1->n48DD;
    if (pArg1->n4928 == nArg2 && pArg1->n492C == nArg3 && !bLocal1)
        return;
    int nLocal2;
    int nLocal3;
    sub_000000014324CEE0(pArg1, pArg1->n4928, pArg1->n492C, nArg2, nArg3, &nLocal3, &nLocal2);
    Object_143245840 tLocal4;
    tLocal4.n00 = pArg1->n4928 + nLocal3;
    tLocal4.n04 = pArg1->n492C + nLocal2;
    Object_143245840_1 tLocal5;
    tLocal5.n00 = nArg2 + nLocal3;
    tLocal5.n04 = nArg3 + nLocal2;
    if (pArg1->n48DF)
    {
        sub_000000014324CDF0(pArg1, (void*)*(long long*)&tLocal4);
        pArg1->n48DF = 0;
        pArg1->n48DC = 1;
        pArg1->n4920 = *(long long*)&tLocal5;
    }
    if (pArg1->n4940)
    {
        do
        {
        } while (0);
        sub_000000014324C980(pArg1, &pArg1->n10, &tLocal4, (void*)*(long long*)&tLocal5, 0);
    }
    pArg1->n4940 = 1;
    pArg1->n4944 = 2;
    pArg1->n4948 = *(long long*)&tLocal4;
    pArg1->n4950 = *(long long*)&tLocal5;
    if (bLocal1)
        sub_0000000143244CB0(&pArg1->n10, pArg1->p48E0, pArg1->p48E8, pArg1->p48F0, pArg1->n48F8, 0);
    pArg1->n4928 = nArg2;
    pArg1->n492C = nArg3;
}
