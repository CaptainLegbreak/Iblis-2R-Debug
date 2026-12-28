// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PoolLock;
struct Object_1435F1E80;
struct Object_1435F54C0;
struct Object_1435F6840;
struct Object_1435F6840_1;
struct Object_1435F8E90;
struct Object_1435F8E90_2;
struct Object_1435F9470;
struct Object_1435FB9E0;
struct Object_143612E30_1;
struct Object_143612E30_2;
struct Object_143612E30_3;
struct Object_1436132D0;
struct Object_1436228D0_1;
struct Object_1436228D0_2;
struct Object_1436228D0_3;
struct Object_1436228D0_4;
struct Object_143622A50;
struct Object_143622FC0;
enum casResult : int;
struct Object_1435F31C0;
struct Object_1435F31C0_1;
struct Object_1435F31C0_2;
struct Object_1435F31C0_3;
struct Object_1435F31C0_4;
struct Object_1435F31C0_5;
struct Object_1435F31C0_6;
struct Object_1435F31C0_7;
struct Object_1435F31C0_8;
struct Object_1435F31C0_9;
struct Object_1435F31C0_10;
struct Object_1435F31C0_11;
struct Object_1435F31C0_12;
struct Object_1435F31C0
{
    void* p00;                          // 0x00
};
struct Object_1435F31C0_1
{
    void* p00;                          // 0x00
};
struct Object_1435F31C0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    int n28;                            // 0x28
    char _unk0x2C[0x2C];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x9CF];
    void* pA28;                         // 0xA28
    char _unk0xA30[0x10];
    unsigned char nA40;                 // 0xA40
    char _unk0xA41[0x7];
    unsigned char nA48;                 // 0xA48
    char _unk0xA49[0x2F];
    unsigned char nA78;                 // 0xA78
};
struct Object_1435F31C0_3
{
    void* _unk0x00[2];
};
struct Object_1435F31C0_4
{
    void* p00;                          // 0x00
};
struct Object_1435F31C0_5
{
    long long _unk0x00[1];
};
struct Object_1435F31C0_6
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x4];
};
struct Object_1435F31C0_7
{
    unsigned long long n00;             // 0x00
    unsigned int n08;                   // 0x08
};
struct Object_1435F31C0_8
{
    long long _unk0x00[2];
};
struct Object_1435F31C0_9
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    int n40;                            // 0x40
    char _unk0x44[0x4];
    void* p48;                          // 0x48
};
struct Object_1435F31C0_10
{
    void* _unk0x00[2];
};
struct Object_1435F31C0_11
{
    long long _unk0x00[5];
};
struct Object_1435F31C0_12
{
    void* p00;                          // 0x00
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
char const* sub_00000001435F0750(casResult);   // 0x00000001435F0750
bool sub_00000001435F1E80(Object_1435F1E80*);   // 0x00000001435F1E80
void* sub_00000001435F54C0(void*, Object_1435F54C0*);   // 0x00000001435F54C0
void sub_00000001435F6840(Object_1435F6840_1*, Object_1435F6840*, void*);   // 0x00000001435F6840
void sub_00000001435F8C30(void*, void*);   // 0x00000001435F8C30
void* sub_00000001435F8E90(Object_1435F8E90*, Object_1435F8E90_2*, void**, void*);   // 0x00000001435F8E90
void* sub_00000001435F91D0(void*);   // 0x00000001435F91D0
void* sub_00000001435F9470(Object_1435F9470*, void**, Object_1436228D0_1*, void**, Object_1436228D0_2*, Object_1436228D0_3*, Object_1436228D0_4*);   // 0x00000001435F9470
void* sub_00000001435FAEE0(void*, void*);   // 0x00000001435FAEE0
void sub_00000001435FB9E0(Object_1435FB9E0*);   // 0x00000001435FB9E0
void sub_00000001435FC7B0(void**, void*, int);   // 0x00000001435FC7B0
void sub_00000001435FCAF0(void*, void*);   // 0x00000001435FCAF0
bool sub_00000001435FCC30(void**);   // 0x00000001435FCC30
bool sub_00000001435FCE00(void**);   // 0x00000001435FCE00
void* sub_0000000143602E60(unsigned char);   // 0x0000000143602E60
int sub_0000000143612090(Object_1436132D0*, void*, long long, int, void*, void*, void*);   // 0x0000000143612090
void* sub_0000000143612E30(Object_143612E30_1*, void**, void*, Object_143612E30_2*, Object_143612E30_3*, void*, void*, void*);   // 0x0000000143612E30
int sub_0000000143616660(void*, void*, unsigned char, void*, void*);   // 0x0000000143616660
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143622A50(Object_143622FC0*, void*, Object_143622A50*);   // 0x0000000143622A50
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730
bool bcCreateSyncEvent(void*, unsigned char, unsigned char);   // 0x00000001437AC900
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001437AC980(void*);   // 0x00000001437AC980
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001435F31C0
int sub_00000001435F31C0(Object_1435F31C0_2* pArg1, void* pArg2, Object_1435F31C0_7* pArg3, void* pArg4, Object_1435F31C0* pArg5, void* pArg6, void* pArg7, int nArg8)
{
    Object_1435F31C0_1 tLocal1 = {};
    pArg5->p00 = tLocal1.p00;
    if (!sub_00000001435F1E80((Object_1435F1E80*)pArg1))
    {
        return 6;
    }
    if (pArg1->n28 == 2)
    {
        return 5;
    }
    Object_1435F31C0_3 tLocal2;
    sub_00000001435F54C0(&tLocal2, (Object_1435F54C0*)pArg1);
    if (sub_00000001435FCC30((void**)(&tLocal2)) && sub_00000001435FCE00((void**)(&tLocal2)))
    {
        void* pLocal3 = pArg1->pA28;
        void* pLocal4;
        *(Object_1435F31C0_5*)&pArg5->p00 = *(Object_1435F31C0_5*)&((Object_1435F31C0_4*)sub_0000000143612E30((Object_143612E30_1*)pLocal3, &pLocal4, pArg1, (Object_143612E30_2*)pArg2, (Object_143612E30_3*)pArg3, pArg4, pArg6, pArg7))->p00;
        int nLocal5 = 0;
        sub_00000001435FB9E0((Object_1435FB9E0*)(&tLocal2));
        return nLocal5;
    }
    Object_1435F31C0_6 tLocal6;
    tLocal6.p10 = 0;
    tLocal6.n18 = 0;
    void* pLocal7 = &pArg1->n58;
    int nLocal8 = sub_0000000143616660(pLocal7, pArg2, 0, &tLocal6, &tLocal6.p10);
    if (nLocal8)
    {
        int nLocal9 = nLocal8;
        sub_00000001435FB9E0((Object_1435FB9E0*)(&tLocal2));
        return nLocal9;
    }
    if (sub_00000001435FCC30((void**)(&tLocal2)))
    {
        sub_00000001435FC7B0((void**)(&tLocal2), pArg2, tLocal6.n08);
    }
    void* pLocal10 = (char*)tLocal6.p00 + pArg3->n00 + 30;
    tLocal6.p20 = (void*)(pArg3->n00 + 30);
    tLocal6.n28 = pArg3->n08;
    if ((void*)(&((char*)pLocal10)[pArg3->n08]) > (void*)(&((char*)tLocal6.p00)[tLocal6.n08]))
    {
        int nLocal11 = 10;
        sub_00000001435FB9E0((Object_1435FB9E0*)(&tLocal2));
        return nLocal11;
    }
    Object_1435F31C0_9* pLocal12 = (Object_1435F31C0_9*)sub_00000001435F91D0(&pArg1->nA78);
    *(Object_1435F31C0_8*)pLocal12 = *(Object_1435F31C0_8*)pArg2;
    *(Object_1435F31C0_8*)(&pLocal12->n10) = *(Object_1435F31C0_8*)(&tLocal6.p20);
    pLocal12->p20 = pArg6;
    pLocal12->p28 = pArg7;
    pLocal12->n40 = nArg8;
    bcCreateSyncEvent(&pLocal12->n30, 1, 0);
    void* pLocal13 = sub_0000000143602E60(1);
    pArg5->p00 = pLocal13;
    void* pLocal14;
    sub_0000000140A26B90(&pLocal14, &pArg1->nA40);
    void* pLocal15 = &pArg1->nA48;
    Object_1435F31C0_10 tLocal16;
    sub_00000001435F8E90((Object_1435F8E90*)pLocal15, (Object_1435F8E90_2*)(&tLocal16), (void**)pArg5, &pLocal12);
    ((sub_00000001433997B0_Guard*)(&pLocal14))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    if (tLocal6.n18)
    {
        void* pLocal17 = pArg1->p00;
        void* pLocal18 = sub_00000001435F9470((Object_1435F9470*)pLocal17, (void**)(&pArg1), (Object_1436228D0_1*)pArg2, &pArg4, (Object_1436228D0_2*)pArg3, (Object_1436228D0_3*)(&tLocal6), (Object_1436228D0_4*)(&tLocal6.p10));
        pLocal12->p48 = pLocal18;
        nLocal8 = sub_0000000143622A50((Object_143622FC0*)pLocal18, pLocal12, (Object_143622A50*)pArg5);
    }
    else
    {
        void* pLocal19 = pArg1->pA28;
        nLocal8 = sub_0000000143612090((Object_1436132D0*)pLocal19, pArg4, (long long)pLocal10, tLocal6.n28, pArg5->p00, (void*)sub_00000001435F6840, pLocal12);
    }
    if (nLocal8)
    {
        sub_000000014378F6B0((D2PoolLock*)(&pArg1->nA40));
        void* pLocal20 = &pArg1->nA48;
        sub_00000001435F8C30(pLocal20, pArg5);
        sub_000000014378F730((D2PoolLock*)(&pArg1->nA40));
        sub_00000001437AC980(&pLocal12->n30);
        void* pLocal21 = &pArg1->nA78;
        sub_00000001435FCAF0(pLocal21, pLocal12);
        Object_1435F31C0_11 tLocal22;
        sub_00000001435FAEE0(&tLocal22, pArg2);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 0x5CF, "Failed to queue async write request for key '%s' to storage. Error (%u): %s", &tLocal22, nLocal8, (void*)sub_00000001435F0750((casResult)nLocal8));
        Object_1435F31C0_12 tLocal23 = {};
        pArg5->p00 = tLocal23.p00;
    }
    int nLocal24 = nLocal8;
    sub_00000001435FB9E0((Object_1435FB9E0*)(&tLocal2));
    return nLocal24;
}
