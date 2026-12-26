// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_140339790;
struct Object_1404AAC00;
struct Object_140533650;
struct Object_1407447A0;
struct Object_140FB0B50;
struct Object_1415A2DF0;
struct Object_1415A2DF0_1;
struct Object_141602420;
struct Object_14401FCF0;
struct Object_14401FCF0_1;
struct Object_14401FCF0_2;
struct Object_14401FCF0_3;
struct Object_14401FCF0_4;
struct Object_14401FCF0_5;
struct Object_14401FCF0_6;
struct Object_14401FCF0_6;
struct Object_14401FCF0_8;
struct Object_140339790
{
    Object_140339790(void*);   // 0x0000000140339790
    Object_140339790(const Object_140339790&);
    void* _unk0x00[6];
};
struct Object_14401FCF0
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    char _unk0x170[0x300];
    unsigned char n470;                 // 0x470
};
struct Object_14401FCF0_1
{
    void* _unk0x00[2];
};
struct Object_14401FCF0_2
{
    void* p00;                          // 0x00
};
struct Object_14401FCF0_3
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0xFF];
};
struct Object_14401FCF0_4
{
    char _unk0x00[0xF0];
    void* pF0;                          // 0xF0
};
struct Object_14401FCF0_5
{
    void* p00;                          // 0x00
};
struct Object_14401FCF0_6
{
    void* _unk0x00[33];
};
struct Object_14401FCF0_8
{
    void* _unk0x00[6];
};

struct Static_1404AAC00
{
    ~Static_1404AAC00();   // 0x00000001404B6510
    void* _unk0x00[1];
};
bool sub_0000000140336790();   // 0x0000000140336790
void* c_str(void*);   // 0x000000014033DC20
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_000000014048CFD0(void*);   // 0x000000014048CFD0
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_00000001407447A0(Object_1407447A0*);   // 0x00000001407447A0
void* sub_0000000140FB0B50(Object_140FB0B50*);   // 0x0000000140FB0B50
void* sub_000000014158F4B0();   // 0x000000014158F4B0
// iblis: differs structs passed by value are written the way the compiler passes them
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_0000000141590B40(Object_140339790, void*, void*, int);   // 0x0000000141590B40
// iblis: differs an object is passed by value
void* sub_000000014159DDA0(void*);   // 0x000000014159DDA0
void sub_00000001415A09F0(void*);   // 0x00000001415A09F0
void* sub_00000001415A2DF0(Object_1415A2DF0_1*, Object_1415A2DF0*);   // 0x00000001415A2DF0
void* sub_0000000141602420(Object_141602420*);   // 0x0000000141602420
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30
void sub_0000000143C5CC00(void*, void*, void*);   // 0x0000000143C5CC00
void sub_0000000144020F70(void*, void*, void*);   // 0x0000000144020F70
void* sub_00000001440249A0(void*, void*);   // 0x00000001440249A0
void* sub_0000000144025F00(void*, void*);   // 0x0000000144025F00

// 0x000000014401FCF0
void sub_000000014401FCF0(Object_14401FCF0* pArg1)
{
    void* pLocal1 = sub_000000014158F8B0();
    void* pLocal2 = sub_0000000140336790() ? sub_000000014159DDA0(sub_0000000140533650((Object_140533650*)pLocal1)) : sub_000000014159DDA0(sub_000000014048CFD0(pLocal1));
    if (pLocal2 && sub_0000000141602420((Object_141602420*)pLocal2) == pArg1->p168)
    {
        void* pLocal5;
        if (sub_0000000140336790() && pLocal2)
        {
            Object_14401FCF0_1 tLocal4;
            void* pLocal3 = sub_000000014069E3F0(pLocal2, &tLocal4);
            void* pLocal6;
            pLocal5 = sub_00000001415A2DF0((Object_1415A2DF0_1*)pLocal3, (Object_1415A2DF0*)(&pLocal6));
        }
        else
        {
            void* pLocal7 = sub_000000014158F4B0();
            pLocal5 = &pLocal7;
        }
        Object_14401FCF0_2* pLocal8 = (Object_14401FCF0_2*)pLocal5;
        void* pLocal9 = pLocal8->p00;
        Object_14401FCF0_3 tLocal10;
        sub_0000000140FB0B50((Object_140FB0B50*)(&tLocal10.n10));
        tLocal10.n10 = 11;
        void* pLocal11 = sub_00000001407447A0((Object_1407447A0*)sub_00000001406994F0(pLocal2, (void*)"GameName"));
        bcStrCopy(&tLocal10.n20, 61, c_str(pLocal11));
        void* pLocal12 = &pArg1->n470;
        if (sub_0000000144025F00(pLocal12, pLocal11))
        {
            void* pLocal13 = &pArg1->n470;
            Object_14401FCF0_4* pLocal14 = (Object_14401FCF0_4*)sub_00000001440249A0(pLocal13, pLocal11);
            void* pLocal15 = 0;
            sub_00000001404AAC00((Object_1404AAC00*)(&tLocal10));
            sub_0000000143C5CC00(pLocal14->pF0, &pLocal15, &tLocal10);
            tLocal10.n14 = sub_00000001403D26B0(pLocal15);
            tLocal10.p18 = sub_00000001406011D0(&tLocal10) ? ((Object_14401FCF0_5*)sub_0000000140601460(&tLocal10))->p00 : 0;
            ((Static_1404AAC00*)(&tLocal10))->Static_1404AAC00::~Static_1404AAC00();
        }
        Object_14401FCF0_6 tLocal16;
        tLocal16 = *(Object_14401FCF0_6*)(&tLocal10.n10);
        Object_14401FCF0_8 tLocal17;
        sub_0000000144020F70(pArg1, &tLocal17, &tLocal16);
        sub_0000000141590B40(Object_140339790(pLocal11), &tLocal17, pLocal9, 0);
        sub_00000001415A09F0(&tLocal17);
    }
}
