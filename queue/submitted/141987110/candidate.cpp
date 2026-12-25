// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_141987080;
struct Object_14198E990;
struct Object_1419A8F70_1;
struct ReadWriteLock_140782640;
struct Object_141987110;
struct Object_141987110_1;
struct Object_141987110_2;
struct Object_141987110_3;
struct Object_141987110_4;
struct Object_141987110_5;
struct Object_141987110_6;
struct Object_141987110
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x8F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x8F];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x2F];
    unsigned char n160;                 // 0x160
    char _unk0x161[0x8F];
};
struct Object_141987110_1
{
    void* _unk0x00[2];
};
struct Object_141987110_2
{
    void* _unk0x00[2];
};
struct Object_141987110_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_141987110_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x11F];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x27];
    unsigned char n190;                 // 0x190
};
struct Object_141987110_5
{
    int _unk0x00[33];
};
struct Object_141987110_6
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
    void* _unk0x00[1];
};
struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140345650(void*);   // 0x0000000140345650
void* sub_0000000140354F90(void*);   // 0x0000000140354F90
void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000140426E10(void*);   // 0x0000000140426E10
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
bool sub_00000001419869C0(void*, void*, void*, void*, int);   // 0x00000001419869C0
void sub_0000000141987080(Object_141987080*, void*, Buffer*);   // 0x0000000141987080
void sub_0000000141988DF0(void*, void*);   // 0x0000000141988DF0
void sub_000000014198AC90(void*, void*);   // 0x000000014198AC90
void sub_000000014198AE00(void*, void*);   // 0x000000014198AE00
void* sub_000000014198BB30(void*, void*);   // 0x000000014198BB30
void* sub_000000014198C590(void*, void*);   // 0x000000014198C590
void sub_000000014198DF80(void*);   // 0x000000014198DF80
void sub_000000014198E4E0(void*, void*);   // 0x000000014198E4E0
void* sub_000000014198E990(Object_14198E990*, void*);   // 0x000000014198E990
bool sub_000000014198EBB0(void*);   // 0x000000014198EBB0
void* sub_000000014198EC90(void*);   // 0x000000014198EC90
void sub_0000000141990050(void*, void*);   // 0x0000000141990050
void* sub_00000001419935F0(void*);   // 0x00000001419935F0
void* sub_00000001419947D0(void*, void*);   // 0x00000001419947D0
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70

// 0x0000000141987110
void sub_0000000141987110(Object_141987110_4* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 == 1 || !nArg2)
    {
        Object_141987110 tLocal1;
        sub_0000000140366B60(&tLocal1.n160, sub_000000014033DC20(pArg3));
        Object_141987110_1 tLocal2;
        sub_000000014198BB30(&tLocal2, &tLocal1.n160);
        void* pLocal3 = 0;
        void* pLocal5;
        Object_141987110_2 tLocal4;
        sub_000000014198AE00(&tLocal4, sub_000000014198C590(&pLocal5, &pLocal3));
        void* pLocal6 = sub_000000014033DC20(pArg3);
        void* pLocal7 = sub_000000014198EC90(&tLocal2);
        if (!sub_00000001419869C0(pArg1, pLocal7, pLocal6, &pLocal3, 0))
        {
            sub_000000014198DF80(&tLocal4);
            ReleaseBuffer(*(Buffer*)(&tLocal2));
            FreeBuffer(*(Buffer*)pArg3);
            return;
        }
        void* pLocal8 = ((Object_141987110_3*)sub_000000014049A420(&tLocal2))->p10;
        void* pLocal9 = ((Object_141987110_3*)sub_000000014049A420(&tLocal2))->p08;
        void* pLocal10 = pLocal3;
        if (!FReadFile((Object_1419A8F70_1*)pLocal10, pLocal9, pLocal8, 0))
        {
            sub_000000014198DF80(&tLocal4);
            ReleaseBuffer(*(Buffer*)(&tLocal2));
            FreeBuffer(*(Buffer*)pArg3);
            return;
        }
        int nLocal11 = 3;
        sub_000000014198AC90(sub_000000014049A420(&tLocal2), &nLocal11);
        void* pLocal12;
        ((ReadGuard_140782640*)(&pLocal12))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n00));
        void* pLocal13 = &pArg1->n28;
        sub_0000000141988DF0(sub_000000014198E990((Object_14198E990*)pLocal13, &tLocal1.n160), &tLocal2);
        sub_0000000140345650(&pLocal12);
        void* pLocal14 = &pArg1->n48;
        void* pLocal15 = &tLocal1;
        void* pLocal16 = sub_000000014052F3F0(pLocal15, &tLocal2);
        *(Object_141987110_5*)(&tLocal1.n10) = *(Object_141987110_5*)(&tLocal1.n160);
        *(Object_141987110_5*)(&tLocal1.nA0) = *(Object_141987110_5*)(&tLocal1.n10);
        sub_0000000141987080((Object_141987080*)pLocal14, &tLocal1.nA0, (Buffer*)pLocal16);
        sub_0000000140354F90(&tLocal1.n130);
        void* pLocal17;
        sub_0000000140A26B90(&pLocal17, &pArg1->n168);
        void* pLocal18 = &pArg1->n190;
        Object_141987110_6* pLocal19 = (Object_141987110_6*)sub_00000001419947D0(pLocal18, &tLocal1.n160);
        if (pLocal19 != sub_00000001419935F0(&pArg1->n190))
        {
            sub_000000014198E4E0(&tLocal1.n130, &pLocal19->n88);
        }
        ((sub_00000001433997B0_Guard*)(&pLocal17))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        if (sub_000000014198EBB0(&tLocal1.n130))
        {
            sub_0000000141990050(&tLocal1.n130, &tLocal2);
        }
        sub_0000000140426E10(&tLocal1.n130);
        sub_000000014198DF80(&tLocal4);
        ReleaseBuffer(*(Buffer*)(&tLocal2));
    }
    FreeBuffer(*(Buffer*)pArg3);
}
