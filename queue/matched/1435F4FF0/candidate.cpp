// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435F54C0;
struct Object_1435FB9E0;
struct Object_143603EE0_3;
struct Object_143603EE0_4;
struct Object_143603EE0_6;
struct Object_1436132D0;
struct Object_1435F4FF0;
struct Object_1435F4FF0_1;
struct Object_1435F4FF0_2;
struct Object_1435F4FF0_3;
struct Object_1435F4FF0_4;
struct Object_1435F4FF0
{
    long long n00;                      // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
};
struct Object_1435F4FF0_1
{
    void* _unk0x00[2];
};
struct Object_1435F4FF0_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x9CF];
    void* pA28;                         // 0xA28
};
struct Object_1435F4FF0_3
{
    Object_1435F4FF0_4* p00;            // 0x00
};
struct Object_1435F4FF0_4
{
    char _unk0x00[0x1E];
    unsigned char n1E;                  // 0x1E
};

void* sub_00000001435F54C0(void*, Object_1435F54C0*);   // 0x00000001435F54C0
void sub_00000001435F5E30(void*, void*, void**);   // 0x00000001435F5E30
int sub_00000001435F6E80(void*, void*, void*, void*, void*);   // 0x00000001435F6E80
void sub_00000001435FB9E0(Object_1435FB9E0*);   // 0x00000001435FB9E0
void sub_00000001435FC7B0(void**, void*, int);   // 0x00000001435FC7B0
bool sub_00000001435FCC30(void**);   // 0x00000001435FCC30
int sub_0000000143611A40(Object_1436132D0*, Object_143603EE0_3*, Object_143603EE0_4*, void*, long long, int, void*, Object_143603EE0_6*, void*, void*, int);   // 0x0000000143611A40

// 0x00000001435F4FF0
int sub_00000001435F4FF0(Object_1435F4FF0_2* pArg1, void* pArg2, Object_1435F4FF0_3* pArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7, void* pArg8, void* pArg9)
{
    Object_1435F4FF0 tLocal2;
    int nLocal1 = sub_00000001435F6E80(pArg1, pArg2, pArg3, &tLocal2, &tLocal2.n20);
    if (nLocal1)
    {
        return nLocal1;
    }
    Object_1435F4FF0_1 tLocal3;
    sub_00000001435F54C0(&tLocal3, (Object_1435F54C0*)pArg1);
    if (sub_00000001435FCC30((void**)(&tLocal3)))
    {
        sub_00000001435FC7B0((void**)(&tLocal3), pArg2, tLocal2.n28);
    }
    sub_00000001435FB9E0((Object_1435FB9E0*)(&tLocal3));
    void* pLocal4 = pArg1->pA28;
    tLocal2.p10 = &pArg3->p00->n1E;
    tLocal2.n18 = tLocal2.n08;
    nLocal1 = sub_0000000143611A40((Object_1436132D0*)pLocal4, (Object_143603EE0_3*)pArg2, (Object_143603EE0_4*)(&tLocal2.p10), pArg4, tLocal2.n00, tLocal2.n08, pArg8, (Object_143603EE0_6*)pArg9, pArg5, pArg6, nArg7);
    if (nLocal1 == 2)
    {
        sub_00000001435F5E30(&pArg1->n58, pArg2, (void**)(&tLocal2));
    }
    return nLocal1;
}
