// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435F1E80;
struct Object_1435F54C0;
struct Object_1435F69B0;
struct Object_1435F69B0_1;
struct Object_1435F9470;
struct Object_1435FB9E0;
struct Object_1436228D0_1;
struct Object_1436228D0_2;
struct Object_1436228D0_3;
struct Object_1436228D0_4;
struct Object_143622C40_1;
struct Object_1435F2EB0;
struct Object_1435F2EB0_1;
struct Object_1435F2EB0_2;
struct Object_1435F2EB0_3;
struct Object_1435F2EB0
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    int n28;                            // 0x28
    char _unk0x2C[0x2C];
    unsigned char n58;                  // 0x58
};
struct Object_1435F2EB0_1
{
    void* _unk0x00[2];
};
struct Object_1435F2EB0_2
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    unsigned int n28;                   // 0x28
    char _unk0x2C[0x4];
};
struct Object_1435F2EB0_3
{
    unsigned long long n00;             // 0x00
    unsigned int n08;                   // 0x08
};

bool sub_00000001435F1E80(Object_1435F1E80*);   // 0x00000001435F1E80
void* sub_00000001435F54C0(void*, Object_1435F54C0*);   // 0x00000001435F54C0
int sub_00000001435F69B0(Object_1435F69B0*, void*, Object_1435F69B0_1*, void*, void*, unsigned char);   // 0x00000001435F69B0
void sub_00000001435F8AE0(void*, void*);   // 0x00000001435F8AE0
void* sub_00000001435F9470(Object_1435F9470*, void**, Object_1436228D0_1*, void**, Object_1436228D0_2*, Object_1436228D0_3*, Object_1436228D0_4*);   // 0x00000001435F9470
void sub_00000001435FB9E0(Object_1435FB9E0*);   // 0x00000001435FB9E0
int sub_00000001435FBB40(int, int);   // 0x00000001435FBB40
void sub_00000001435FC7B0(void**, void*, int);   // 0x00000001435FC7B0
bool sub_00000001435FCC30(void**);   // 0x00000001435FCC30
void sub_00000001435FD2B0(void*);   // 0x00000001435FD2B0
int sub_0000000143616660(void*, void*, unsigned char, void*, void*);   // 0x0000000143616660
int sub_0000000143622C40(Object_143622C40_1*);   // 0x0000000143622C40

// 0x00000001435F2EB0
int sub_00000001435F2EB0(Object_1435F2EB0* pArg1, void* pArg2, Object_1435F2EB0_3* pArg3, void* pArg4, int nArg5)
{
    if (!sub_00000001435F1E80((Object_1435F1E80*)pArg1))
    {
        return 6;
    }
    if (pArg1->n28 == 2)
    {
        return 5;
    }
    Object_1435F2EB0_1 tLocal1;
    sub_00000001435F54C0(&tLocal1, (Object_1435F54C0*)pArg1);
    if (sub_00000001435FCC30((void**)(&tLocal1)))
    {
        sub_00000001435FD2B0(&tLocal1);
    }
    Object_1435F2EB0_2 tLocal2;
    tLocal2.p10 = 0;
    tLocal2.n18 = 0;
    void* pLocal3 = &pArg1->n58;
    int nLocal4 = sub_0000000143616660(pLocal3, pArg2, 0, &tLocal2, &tLocal2.p10);
    if (nLocal4)
    {
        int nLocal5 = nLocal4;
        sub_00000001435FB9E0((Object_1435FB9E0*)(&tLocal1));
        return nLocal5;
    }
    if (sub_00000001435FCC30((void**)(&tLocal1)))
    {
        sub_00000001435FC7B0((void**)(&tLocal1), pArg2, tLocal2.n08);
    }
    void* pLocal6 = (char*)tLocal2.p00 + pArg3->n00 + 30;
    tLocal2.p20 = (void*)(pArg3->n00 + 30);
    tLocal2.n28 = pArg3->n08;
    if ((void*)(&((char*)pLocal6)[pArg3->n08]) > (void*)(&((char*)tLocal2.p00)[tLocal2.n08]))
    {
        int nLocal7 = 10;
        sub_00000001435FB9E0((Object_1435FB9E0*)(&tLocal1));
        return nLocal7;
    }
    if (tLocal2.n18)
    {
        void* pLocal8 = pArg1->p00;
        void* pLocal9 = sub_00000001435F9470((Object_1435F9470*)pLocal8, (void**)(&pArg1), (Object_1436228D0_1*)pArg2, &pArg4, (Object_1436228D0_2*)pArg3, (Object_1436228D0_3*)(&tLocal2), (Object_1436228D0_4*)(&tLocal2.p10));
        nLocal4 = sub_0000000143622C40((Object_143622C40_1*)pLocal9);
        void* pLocal10 = pArg1->p00;
        sub_00000001435F8AE0(pLocal10, pLocal9);
    }
    else
    {
        unsigned char nLocal11 = sub_00000001435FBB40(nArg5, 1) == 1 ? true : false;
        nLocal4 = sub_00000001435F69B0((Object_1435F69B0*)pArg1, pArg2, (Object_1435F69B0_1*)(&tLocal2.p20), pLocal6, pArg4, nLocal11);
    }
    int nLocal12 = nLocal4;
    sub_00000001435FB9E0((Object_1435FB9E0*)(&tLocal1));
    return nLocal12;
}
