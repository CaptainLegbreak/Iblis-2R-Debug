// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct FJSONUtils;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_1403DC950;
struct Object_1405338E0;
struct Streamer;
struct Object_142CB4CB0;
struct Object_142CB4CB0_1;
struct Object_142CB4CB0_2;
struct Object_142CB4CB0_3;
struct Object_142CB4CB0_4;
struct Object_142CB4CB0_5;
struct Object_142CB4CB0_6;
struct Object_142CB4CB0_7;
struct Object_142CB4CB0_8;
struct Object_142CB4CB0
{
    long long _unk0x00[38];
};
struct Object_142CB4CB0_1
{
    void* _unk0x00[2];
};
struct Object_142CB4CB0_2
{
    long long _unk0x00[12];
};
struct Object_142CB4CB0_3
{
    void* p00;                          // 0x00
};
struct Object_142CB4CB0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142CB4CB0_5
{
    unsigned int n00;                   // 0x00
};
struct Object_142CB4CB0_6
{
    void* p00;                          // 0x00
};
struct Object_142CB4CB0_7
{
    void* _unk0x00[5];
};
struct Object_142CB4CB0_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5F];
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(Object_1403DC950*, void*);   // 0x00000001403DBB70
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
bool sub_00000001405338E0(Object_1405338E0*);   // 0x00000001405338E0
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void Populate(void*, void*, void*);   // 0x0000000141702A00
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420
void* sub_0000000142BB6B50(void*, void*);   // 0x0000000142BB6B50
void* sub_0000000142C5D660(void*);   // 0x0000000142C5D660
void* sub_0000000142CA5780(void*, int);   // 0x0000000142CA5780

// 0x0000000142CB4CB0
void sub_0000000142CB4CB0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001419855E0();
    Object_142CB4CB0 tLocal3;
    void* pLocal2 = sub_00000001403558F0((Object_1403558F0*)(&tLocal3), pArg2);
    Object_142CB4CB0_1 tLocal4;
    sub_0000000141985900((Streamer*)pLocal1, &tLocal4, pLocal2, 0);
    ((Object_141321170_1404270D0*)(&tLocal3))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    if (!sub_00000001405338E0((Object_1405338E0*)sub_000000014049A420(&tLocal4)))
    {
        ReleaseBuffer(*(Buffer*)(&tLocal4));
        return;
    }
    Object_142CB4CB0_2 tLocal5;
    sub_0000000140354060((Object_140354060*)(&tLocal5), 0, (void*)1024, 0);
    void* pLocal6 = sub_000000014054A7C0(sub_000000014049A420(&tLocal4));
    void* pLocal7 = sub_000000014049AB90(sub_000000014049A420(&tLocal4));
    if (!LoadDocument((FJSONUtils*)(&tLocal5), pLocal7, pLocal6, (void*)"unknown file") || !sub_000000014035E5A0((Object_14035E5A0*)(&tLocal5)))
    {
        sub_0000000140355D20((Object_140355D20*)(&tLocal5));
        ReleaseBuffer(*(Buffer*)(&tLocal4));
        return;
    }
    void* pLocal8 = &tLocal5;
    void* pLocal9;
    sub_00000001410370F0(pLocal8, &pLocal9);
    void* pLocal10;
    sub_0000000141037060(&pLocal9, &pLocal10, (void*)"transforms");
    void* pLocal11;
    if (sub_0000000140357020(&pLocal10, ((Object_142CB4CB0_3*)sub_00000001410371E0(&pLocal9, &pLocal11))->p00) && sub_00000001403DC950((Object_1403DC950*)(&((Object_142CB4CB0_4*)sub_00000001403574B0(&pLocal10))->n10)))
    {
        void* pLocal12 = &((Object_142CB4CB0_4*)sub_00000001403574B0(&pLocal10))->n10;
        void* pLocal13;
        sub_00000001403DBB70((Object_1403DC950*)pLocal12, &pLocal13);
        unsigned int nLocal14 = 0;
        int nLocal16;
        int nLocal15;
        for (; (nLocal15 = *(int*)&pArg4, nLocal16 = sub_00000001403DFD20(&pLocal13), nLocal14 < ((Object_142CB4CB0_5*)sub_0000000140344000(&nLocal16, &nLocal15))->n00); ++nLocal14)
        {
            void* pLocal18;
            void* pLocal17 = &pLocal18;
            void* pLocal19 = sub_0000000142CA5780(&pLocal13, nLocal14);
            void* pLocal20 = sub_00000001410370F0(pLocal19, pLocal17);
            void* pLocal22;
            void* pLocal21 = ((Object_142CB4CB0_6*)sub_0000000142C5D660(&pLocal22))->p00;
            void* pLocal23 = pLocal21;
            Object_142CB4CB0_7 tLocal25;
            void* pLocal24 = &tLocal25;
            void* pLocal26 = sub_0000000142BB6B50(pLocal24, &((Object_142CB4CB0_8*)pArg3)[nLocal14].n00);
            Populate(pLocal26, pLocal23, pLocal20);
        }
        sub_00000001403D4C20(&pLocal13);
    }
    sub_0000000141035170(&pLocal9);
    sub_0000000140355D20((Object_140355D20*)(&tLocal5));
    ReleaseBuffer(*(Buffer*)(&tLocal4));
}
