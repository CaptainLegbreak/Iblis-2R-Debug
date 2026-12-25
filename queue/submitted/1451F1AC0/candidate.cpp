// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1451EDD80;
struct Object_1451EF850;
struct Object_1451F1AC0;
struct Object_1451F1AC0_1;
struct Object_1451F1AC0_2;
struct Object_1451F1AC0_3;
struct Object_1451F1AC0_4;
struct Object_1451F1AC0_5;
struct Object_1451F1AC0_6;
struct Object_1451F1AC0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_1451F1AC0_1
{
    void* _unk0x00[4];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[3];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[2];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[2];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[2];
    unsigned char n88;                  // 0x88
    unsigned char _unk0x89;
    unsigned short _unk0x8A;
    int _unk0x8C;
    void* _unk0x90[4];
};
struct Object_1451F1AC0_2
{
    void* _unk0x00[3];
};
struct Object_1451F1AC0_3
{
    void* _unk0x00[2];
};
struct Object_1451F1AC0_4
{
    long long _unk0x00[5];
};
struct Object_1451F1AC0_5
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1451F1AC0_6
{
    long long _unk0x00[3];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void Trap();   // 0x00000001450398C0
void* sub_00000001451E92D0(void*, void*, void*);   // 0x00000001451E92D0
void sub_00000001451ED100(void*);   // 0x00000001451ED100
void sub_00000001451ED7E0(void*, void*);   // 0x00000001451ED7E0
bool sub_00000001451EDA40(void*, void*);   // 0x00000001451EDA40
bool sub_00000001451EDB30(void*, void*);   // 0x00000001451EDB30
void* sub_00000001451EDD80(Object_1451EDD80*, void*);   // 0x00000001451EDD80
void* sub_00000001451EE360(void*);   // 0x00000001451EE360
void* sub_00000001451EE3A0(void*);   // 0x00000001451EE3A0
void* sub_00000001451EE3F0(void*);   // 0x00000001451EE3F0
void sub_00000001451EF850(Object_1451EF850*, unsigned char, void*);   // 0x00000001451EF850
void sub_00000001451F2F50(void*, int, void*, void*);   // 0x00000001451F2F50
void* sub_00000001451F5D60(void*, void*);   // 0x00000001451F5D60
void sub_00000001451F66D0(void*, void*, void*);   // 0x00000001451F66D0
void sub_00000001451F7640(void*, void*, void*);   // 0x00000001451F7640

// 0x00000001451F1AC0
void sub_00000001451F1AC0(Object_1451F1AC0* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (!pArg4)
    {
        Trap();
    }
    bool nLocal1 = (nArg2 & 2) == 2;
    void* pLocal2 = &pArg1->n38;
    unsigned char nLocal4;
    void* pLocal3 = Allocator_143E5C680(&nLocal4);
    void* pLocal5 = pArg4;
    Object_1451F1AC0_1 tLocal6;
    String_143E5C680(&tLocal6.n88, pLocal5, (unsigned long long)pLocal3);
    Object_1451F1AC0_2 tLocal7;
    sub_00000001451F7640(pLocal2, &tLocal7, &tLocal6.n88);
    FreeBuffer(*(Buffer*)(&tLocal6.n88));
    if (nLocal1)
    {
        void* pLocal8 = &pArg1->n38;
        if (sub_00000001451EDA40(&tLocal7, sub_00000001451F5D60(pLocal8, &tLocal6.n40)))
        {
            Object_1451F1AC0_3 tLocal9;
            sub_00000001451E92D0(&tLocal9, pArg1, &pArg4);
            void* pLocal10 = &pArg1->n38;
            unsigned char nLocal12;
            void* pLocal11 = Allocator_143E5C680(&nLocal12);
            void* pLocal13 = pArg4;
            Object_1451F1AC0_4 tLocal14;
            String_143E5C680(&tLocal14, pLocal13, (unsigned long long)pLocal11);
            sub_00000001451ED7E0(sub_00000001451EDD80((Object_1451EDD80*)pLocal10, &tLocal14), &tLocal9);
            FreeBuffer(*(Buffer*)(&tLocal14));
            void* pLocal15 = sub_00000001451EE360(&tLocal9);
            sub_00000001451F2F50(pLocal15, nArg3, pArg5, pArg6);
            sub_00000001451ED100(&tLocal9);
        }
        else
        {
            void* pLocal16 = sub_00000001451EE360(&((Object_1451F1AC0_5*)sub_00000001451EE3A0(&tLocal7))->n28);
            sub_00000001451F2F50(pLocal16, nArg3, pArg5, pArg6);
        }
        return;
    }
    void* pLocal17 = &pArg1->n38;
    if (sub_00000001451EDB30(&tLocal7, sub_00000001451F5D60(pLocal17, &tLocal6.n58)))
    {
        void* pLocal18 = pArg1;
        sub_00000001451EF850((Object_1451EF850*)pLocal18, 1, sub_00000001451EE3F0(&((Object_1451F1AC0_5*)sub_00000001451EE3A0(&tLocal7))->n28));
        void* pLocal19 = &pArg1->n38;
        *(Object_1451F1AC0_6*)(&tLocal6) = *(Object_1451F1AC0_6*)(&tLocal7);
        *(Object_1451F1AC0_6*)(&tLocal6.n20) = *(Object_1451F1AC0_6*)(&tLocal6);
        sub_00000001451F66D0(pLocal19, &tLocal6.n70, &tLocal6.n20);
    }
}
