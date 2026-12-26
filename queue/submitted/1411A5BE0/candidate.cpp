// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1411358C0;
struct Object_1411358C0_1;
struct Object_1411358C0_2;
struct Object_1411358C0_3;
struct Object_1413AE350;
struct Object_1413AE350_1;
struct Object_1413E7D40_1;
struct Object_1413F5B30_1;
struct Object_1411A5BE0;
struct Object_1411A5BE0_1;
struct Object_1411A5BE0_2;
struct Object_1411A5BE0_3;
struct Object_1411A5BE0_4;
struct Object_1411A5BE0_5;
struct Object_1411A5BE0_5;
struct Object_1411A5BE0_5;
struct Object_1411A5BE0_5;
struct Object_1411A5BE0_5;
struct Object_1411A5BE0_5;
struct Object_1411A5BE0_5;
struct Object_1411A5BE0_5;
struct Object_1411A5BE0_5;
struct Object_1411A5BE0_5;
struct Object_1411A5BE0_5;
struct Object_1411A5BE0_5;
struct Object_1411A5BE0_5;
struct Object_1411A5BE0_5;
struct Object_1411A5BE0_5;
struct Object_1411A5BE0_20;
struct Object_1411A5BE0_20;
struct Object_1411A5BE0_20;
struct Object_1411A5BE0_20;
struct Object_1411A5BE0_20;
struct Object_1411A5BE0_20;
struct Object_1411A5BE0_20;
struct Object_1411A5BE0_20;
struct Object_1411A5BE0_28;
struct Object_1411A5BE0_29;
struct Object_1411A5BE0_30;
struct Object_1411A5BE0_5;
struct Object_1411A5BE0_5;
struct Object_1411A5BE0_20;
struct Object_1411A5BE0_34;
struct Object_1411A5BE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xBF];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x3];
    unsigned char n104;                 // 0x104
    char _unk0x105[0xB];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x1F];
    unsigned char n130;                 // 0x130
};
struct Object_1411A5BE0_1
{
    void* _unk0x00[2];
};
struct Object_1411A5BE0_2
{
    char _unk0x00[0x8];
    Object_1411A5BE0_3* p08;            // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1411A5BE0_3
{
    char _unk0x00[0x2D58];
    unsigned char n2D58;                // 0x2D58
};
struct Object_1411A5BE0_4
{
    long long _unk0x00[38];
};
struct Object_1411A5BE0_5
{
    Object_1411A5BE0_5() = default; Object_1411A5BE0_5(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_1411A5BE0_20
{
    void* _unk0x00[8];
};
struct Object_1411A5BE0_28
{
    void* _unk0x00[24];
};
struct Object_1411A5BE0_29
{
    void* p00;                          // 0x00
};
struct Object_1411A5BE0_30
{
    void* p00;                          // 0x00
};
struct Object_1411A5BE0_34
{
    long long _unk0x00[38];
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
void* EmbeddedString155(void*, void*);   // 0x000000014052EE20
void* sub_000000014067B010(void*);   // 0x000000014067B010
void sub_00000001410939D0(void*);   // 0x00000001410939D0
void* sub_00000001411358C0(Object_1411358C0*, void*, int, void*, Buffer*, Object_1411358C0_1*, unsigned char, Object_1411358C0_2*, Object_1411358C0_3*);   // 0x00000001411358C0
bool sub_000000014119D040(void*, void*);   // 0x000000014119D040
void* sub_00000001412AECA0(void*, void*);   // 0x00000001412AECA0
int sub_00000001413ADB30(void*);   // 0x00000001413ADB30
void* sub_00000001413AE220(void*);   // 0x00000001413AE220
void* sub_00000001413AE350(Object_1413AE350_1*, Object_1413AE350*);   // 0x00000001413AE350
void* sub_00000001413D70E0(void*);   // 0x00000001413D70E0
void* sub_00000001413E7D40(Object_1413E7D40_1*, void*, void*);   // 0x00000001413E7D40
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001413F5B30(Object_1413F5B30_1*, void*);   // 0x00000001413F5B30
void* sub_00000001414003C0(void*);   // 0x00000001414003C0

// 0x00000001411A5BE0
void sub_00000001411A5BE0(Object_1411A5BE0_2* pArg1, int nArg2, Object_1411A5BE0_30* pArg3, Object_1411A5BE0* pArg4)
{
    void* pLocal1 = &pArg4->n130;
    Object_1411A5BE0_1 tLocal3;
    unsigned char nLocal2 = (unsigned char)sub_000000014119D040(sub_00000001413ED410(pLocal1, &tLocal3), &pArg1->n10);
    ((SharedRef_140679190*)(&tLocal3))->SharedRef_140679190::~SharedRef_140679190();
    if (nLocal2)
    {
        if (sub_00000001414003C0(&pArg1->p08->n2D58) >= (void*)0x7D0)
        {
            unsigned long long nLocal4 = (unsigned long long)sub_00000001414003C0(&pArg1->p08->n2D58) / 2;
            void* pLocal5 = &pArg1->p08->n2D58;
            void* pLocal6 = (Object_1411A5BE0_4*)sub_00000001413D70E0(&pArg1->p08->n2D58) + (nLocal4);
            void* pLocal7 = sub_00000001413D70E0(&pArg1->p08->n2D58);
            sub_00000001413E7D40((Object_1413E7D40_1*)pLocal5, pLocal7, pLocal6);
        }
        Object_1411A5BE0_5 tLocal8;
        tLocal8 = *(Object_1411A5BE0_5*)(&pArg4->n110);
        Object_1411A5BE0_5 tLocal9;
        tLocal9 = tLocal8;
        Object_1411A5BE0_5 tLocal10;
        tLocal10 = tLocal9;
        Object_1411A5BE0_5 tLocal11;
        tLocal11 = tLocal10;
        Object_1411A5BE0_5 tLocal12;
        tLocal12 = tLocal11;
        Object_1411A5BE0_5 tLocal13;
        tLocal13 = tLocal12;
        Object_1411A5BE0_5 tLocal14;
        tLocal14 = tLocal13;
        Object_1411A5BE0_5 tLocal15;
        tLocal15 = *(Object_1411A5BE0_5*)(&pArg4->n104);
        Object_1411A5BE0_5 tLocal16;
        tLocal16 = tLocal15;
        Object_1411A5BE0_5 tLocal17;
        tLocal17 = tLocal16;
        Object_1411A5BE0_5 tLocal18;
        tLocal18 = tLocal17;
        Object_1411A5BE0_5 tLocal19;
        tLocal19 = tLocal18;
        Object_1411A5BE0_5 tLocal20;
        tLocal20 = tLocal19;
        Object_1411A5BE0_5 tLocal21;
        tLocal21 = tLocal20;
        unsigned char nLocal22 = pArg4->n100;
        Object_1411A5BE0_20 tLocal23;
        tLocal23 = *(Object_1411A5BE0_20*)(&pArg4->nC0);
        Object_1411A5BE0_20 tLocal24;
        tLocal24 = tLocal23;
        Object_1411A5BE0_20 tLocal25;
        tLocal25 = tLocal24;
        Object_1411A5BE0_20 tLocal26;
        tLocal26 = tLocal25;
        Object_1411A5BE0_20 tLocal27;
        tLocal27 = tLocal26;
        Object_1411A5BE0_20 tLocal28;
        tLocal28 = tLocal27;
        Object_1411A5BE0_20 tLocal29;
        tLocal29 = tLocal28;
        Object_1411A5BE0_28 tLocal31;
        void* pLocal30 = &tLocal31;
        void* pLocal32 = EmbeddedString155(pLocal30, &pArg4->n00);
        void* pLocal33 = sub_000000014067B010(&pArg1->n10);
        void* pLocal35;
        void* pLocal34 = ((Object_1411A5BE0_29*)sub_00000001413AE350((Object_1413AE350_1*)pLocal33, (Object_1413AE350*)(&pLocal35)))->p00;
        void* pLocal36 = pLocal34;
        void* pLocal37 = pLocal36;
        void* pLocal38 = pLocal37;
        void* pLocal39 = pLocal38;
        void* pLocal40 = pLocal39;
        void* pLocal41 = pLocal40;
        int nLocal42 = sub_00000001413ADB30(sub_000000014067B010(&pArg1->n10));
        void* pLocal44;
        void* pLocal43 = &pLocal44;
        void* pLocal45 = sub_00000001412AECA0(pLocal43, sub_00000001413AE220(pArg3->p00));
        Object_1411A5BE0_5 tLocal46;
        tLocal46 = tLocal14;
        Object_1411A5BE0_5 tLocal47;
        tLocal47 = tLocal21;
        Object_1411A5BE0_20 tLocal48;
        tLocal48 = tLocal29;
        Object_1411A5BE0_34 tLocal49;
        sub_00000001411358C0((Object_1411358C0*)(&tLocal49), pLocal45, nLocal42, pLocal41, (Buffer*)pLocal32, (Object_1411358C0_1*)(&tLocal48), nLocal22, (Object_1411358C0_2*)(&tLocal47), (Object_1411358C0_3*)(&tLocal46));
        void* pLocal50 = &pArg1->p08->n2D58;
        sub_00000001413F5B30((Object_1413F5B30_1*)pLocal50, &tLocal49);
        sub_00000001410939D0(&tLocal49);
    }
}
