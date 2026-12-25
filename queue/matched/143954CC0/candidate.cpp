// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143954CC0;
struct Object_143954CC0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                      // 0x14
};

void sub_0000000143955600(void*, void*, void*);   // 0x0000000143955600
void sub_0000000143955B20(void**, int, int, unsigned char**);   // 0x0000000143955B20
void* sub_0000000143956330(void*, void*, int, int, void*);   // 0x0000000143956330
void sub_0000000143956C50(void*, void*, int);   // 0x0000000143956C50
void sub_0000000143956CF0(void*, int);   // 0x0000000143956CF0
void* sub_0000000143958080(void*);   // 0x0000000143958080
void sub_0000000143958170(void*);   // 0x0000000143958170
void* sub_0000000143958200(void*);   // 0x0000000143958200

// 0x0000000143954CC0
int sub_0000000143954CC0(void* pArg1, int nArg2, Object_143954CC0* pArg3)
{
    if (nArg2 == 0)
        return 0;
    void* pLocal1;
    sub_0000000143958080(&pLocal1);
    sub_0000000143956C50(sub_0000000143958200(&pLocal1), pArg1, nArg2);
    int nLocal2 = 0;
    int nLocal3 = 0;
    sub_0000000143955600(sub_0000000143958200(&pLocal1), &nLocal2, &nLocal3);
    long long nLocal4 = (long long)(&pArg3->n14);
    long long nLocal5 = nLocal4;
    sub_0000000143955B20((void**)sub_0000000143958200(&pLocal1), nLocal2, nLocal3, (unsigned char**)(&nLocal5));
    int nLocal6 = (int)(nLocal5 - nLocal4);
    long long nLocal7 = nLocal5;
    int nLocal8 = (int)sub_0000000143956330(sub_0000000143958200(&pLocal1), pArg1, nArg2, nLocal3, (void*)nLocal7);
    int nLocal9 = (nLocal8 + 7) / 8;
    sub_0000000143956CF0(pArg3, nLocal2);
    sub_0000000143956CF0(&pArg3->n04, nLocal3);
    sub_0000000143956CF0(&pArg3->n08, nLocal6);
    sub_0000000143956CF0(&pArg3->n0C, nLocal8);
    sub_0000000143956CF0(&pArg3->n10, 0);
    int nLocal10 = (int)(nLocal7 + (long long)nLocal9 - (long long)pArg3);
    sub_0000000143958170(&pLocal1);
    return nLocal10;
}
