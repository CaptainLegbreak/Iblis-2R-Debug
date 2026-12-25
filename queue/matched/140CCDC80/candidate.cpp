// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CCDC80;
struct Object_140CCDC80_1;
struct Object_140CCDC80_10;
struct Object_140CCDC80_2;
struct Object_140CCDC80_3;
struct Object_140CCDC80_4;
struct Object_140CCDC80_5;
struct Object_140CCDC80_6;
struct Object_140CCDC80_7;
struct Object_140CCDC80_8;
struct Object_140CCDC80_9;
struct Object_140CCDC80_10
{
    void* _unk0x00[6];
};
struct Object_140CCDC80_9
{
    void* _unk0x00[6];
};
struct Object_140CCDC80_8
{
    char _unk0x00[0x10];
};
struct Object_140CCDC80_7
{
    void* _unk0x00[5];
};
struct Object_140CCDC80_6
{
    void* _unk0x00[4];
};
struct Object_140CCDC80_5
{
    char _unk0x00[0x10];
};
struct Object_140CCDC80_4
{
    void* _unk0x00[6];
};
struct Object_140CCDC80_3
{
    void* _unk0x00[5];
};
struct Object_140CCDC80_2
{
    void* _unk0x00[5];
};
struct Object_140CCDC80_1
{
    void* _unk0x00[4];
};
struct Object_140CCDC80
{
    char _unk0x00[0x10];
};

bool sub_0000000140C664A0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C664A0
// iblis: differs the function keeps 4 parameters
bool sub_0000000140C66C50(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50
// iblis: differs the function keeps 4 parameters
bool sub_0000000140C67340(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340
// iblis: differs the function keeps 4 parameters
void* sub_0000000140CFCC10(void*, void*);   // 0x0000000140CFCC10
void* sub_0000000140CFCD50(void*, void*);   // 0x0000000140CFCD50
void* sub_0000000140CFCDD0(void*, void*);   // 0x0000000140CFCDD0
void* sub_0000000140CFCE90(void*, void*);   // 0x0000000140CFCE90
void* sub_0000000140D07610(void*, void*, void*, void*, void*);   // 0x0000000140D07610
void* sub_0000000140D07FC0(void*, void*, void*, void*, void*);   // 0x0000000140D07FC0
void* sub_0000000140D08830(void*, void*, void*, void*, void*, void*);   // 0x0000000140D08830
void* sub_0000000140D09760(void*, void*, void*, void*, void*, void*);   // 0x0000000140D09760
int sub_0000000140D0BB30(void*);   // 0x0000000140D0BB30
int sub_0000000140D0BC70(void*);   // 0x0000000140D0BC70
int sub_0000000140D0BCF0(void*);   // 0x0000000140D0BCF0
int sub_0000000140D0BDB0(void*);   // 0x0000000140D0BDB0
void sub_0000000140D75700(void*);   // 0x0000000140D75700
void sub_0000000140D757A0(void*);   // 0x0000000140D757A0
void sub_0000000140D757E0(void*);   // 0x0000000140D757E0
void sub_0000000140D75840(void*);   // 0x0000000140D75840

// 0x0000000140CCDC80
int sub_0000000140CCDC80(void* pArg1, void* pArg2, int* pArg3, Object_140CCDC80* pArg4, Object_140CCDC80_8* pArg5, Object_140CCDC80_5* pArg6, void* pArg7, long long nArg8)
{
    if (!sub_0000000140C66C50(pArg2, nullptr, &pArg4[0], nullptr, &pArg3[0], nullptr, (void*)nArg8, 0))
        return 1;
    Object_140CCDC80_1 tLocal1;
    Object_140CCDC80_2 tLocal2;
    sub_0000000140CFCD50(&tLocal2, sub_0000000140D07FC0(&tLocal1, &pArg2, &pArg4, &pArg3, &nArg8));
    if (!sub_0000000140C66C50(pArg1, nullptr, &pArg4[nArg8], nullptr, &pArg3[nArg8], nullptr, pArg7, 0))
    {
        int nLocal3 = 3;
        sub_0000000140D0BC70(&tLocal2);
        return nLocal3;
    }
    Object_140CCDC80_3 tLocal4;
    Object_140CCDC80_4 tLocal5;
    sub_0000000140CFCDD0(&tLocal5, sub_0000000140D08830(&tLocal4, &pArg1, &pArg4, &nArg8, &pArg3, &pArg7));
    if (!sub_0000000140C67340(pArg1, &pArg6[0], &pArg3[0], (void*)nArg8, 0))
    {
        int nLocal6 = 2;
        sub_0000000140D0BCF0(&tLocal5);
        sub_0000000140D0BC70(&tLocal2);
        return nLocal6;
    }
    Object_140CCDC80_6 tLocal7;
    Object_140CCDC80_7 tLocal8;
    sub_0000000140CFCC10(&tLocal8, sub_0000000140D07610(&tLocal7, &pArg1, &pArg6, &pArg3, &nArg8));
    if (!sub_0000000140C67340(pArg2, &pArg5[nArg8], &pArg3[nArg8], pArg7, 0))
    {
        int nLocal9 = 4;
        sub_0000000140D0BB30(&tLocal8);
        sub_0000000140D0BCF0(&tLocal5);
        sub_0000000140D0BC70(&tLocal2);
        return nLocal9;
    }
    Object_140CCDC80_9 tLocal10;
    Object_140CCDC80_10 tLocal11;
    sub_0000000140CFCE90(&tLocal11, sub_0000000140D09760(&tLocal10, &pArg2, &pArg5, &nArg8, &pArg3, &pArg7));
    if (!sub_0000000140C664A0(pArg1, &pArg6[0], &pArg5[0], &pArg3[0], (void*)nArg8, 0))
    {
        int nLocal12 = 5;
        sub_0000000140D0BDB0(&tLocal11);
        sub_0000000140D0BB30(&tLocal8);
        sub_0000000140D0BCF0(&tLocal5);
        sub_0000000140D0BC70(&tLocal2);
        return nLocal12;
    }
    sub_0000000140D75840(&tLocal11);
    sub_0000000140D75700(&tLocal8);
    sub_0000000140D757E0(&tLocal5);
    sub_0000000140D757A0(&tLocal2);
    int nLocal13 = 0;
    sub_0000000140D0BDB0(&tLocal11);
    sub_0000000140D0BB30(&tLocal8);
    sub_0000000140D0BCF0(&tLocal5);
    sub_0000000140D0BC70(&tLocal2);
    return nLocal13;
}
