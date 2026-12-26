// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_14039A230;
struct Object_14069E330;
struct Object_14069E520;
struct Object_1415D8780;
struct Object_1415D8780_1;
struct Object_1415D8780_2;
struct Object_1415D8780_3;
struct Object_1415D8780_4;
struct Object_1415D8780_5;
struct Object_1415D8780_6;
struct Object_1415D8780_7;
struct alignas(8) Object_1415D8780
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[6];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[5];
    unsigned char n78;                  // 0x78
    unsigned char _unk0x79;
    unsigned short _unk0x7A;
    int _unk0x7C;
    void* _unk0x80[35];
};
struct Object_1415D8780_1
{
    int n00;                            // 0x00
};
struct Object_1415D8780_2
{
    void* _unk0x00[2];
};
struct Object_1415D8780_3
{
    char _unk0x00[0x1F7];
    unsigned char n1F7;                 // 0x1F7
    unsigned char n1F8;                 // 0x1F8
};
struct Object_1415D8780_4
{
    void* _unk0x00[2];
};
struct Object_1415D8780_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1415D8780_6
{
    void* _unk0x00[36];
};
struct Object_1415D8780_7
{
    long long _unk0x00[36];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
struct Shared_141321170
{
    ~Shared_141321170();   // 0x00000001403D4E00
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* Name_143507760(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* Object_140383FB0(void*, void*, void*);   // 0x0000000140383FB0
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
void* Class_1434D0870_1(void*, void*, void*);   // 0x00000001403D3C30
void* sub_00000001403FA9D0(void*);   // 0x00000001403FA9D0
void* sub_00000001403FCC10(void*, void*);   // 0x00000001403FCC10
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E460(void*, void**);   // 0x000000014069E460
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void* sub_0000000140F4D8A0(void*);   // 0x0000000140F4D8A0
void* sub_0000000140F4DA10(void*, long long);   // 0x0000000140F4DA10
void* sub_00000001415D9520(void*, void*, void*, void*, void*, void*);   // 0x00000001415D9520
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_00000001416D2380(void*, void*, float);   // 0x00000001416D2380

// 0x00000001415D8780
void* sub_00000001415D8780(Object_1415D8780_3* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal2;
    Object_1415D8780 tLocal1;
    Object_140383FB0(&tLocal1.n78, pArg3, Allocator_143E5C680(&nLocal2));
    void* pLocal4;
    int nLocal3 = ((Object_1415D8780_1*)sub_000000014069E460(pArg1, &pLocal4))->n00;
    Object_1415D8780_2 tLocal6;
    void* pLocal5 = &tLocal6;
    void* pLocal7 = sub_0000000140F4D8A0(((sub_00000001403C03E0_Pair*)(&tLocal1.n78))->Make(pLocal5));
    void* pLocal9;
    float fLocal8;
    if (pLocal7 > (void*)0 && (fLocal8 = sub_000000014069E380((Object_14069E330*)pArg1), pLocal9 = sub_000000014069E520((Object_14069E520*)pArg1), sub_00000001416D2380(pArg3, pLocal9, fLocal8) > nLocal3))
    {
        unsigned char nLocal10;
        Class_1434D0870_1(&tLocal1.n10, (void*)"...", Allocator_143E5C680(&nLocal10));
        if (pArg1->n1F8)
        {
            Object_1415D8780_4 tLocal12;
            void* pLocal11 = &tLocal12;
            void* pLocal13 = sub_0000000140F4DA10(((sub_00000001403C03E0_Pair*)(&tLocal1.n78))->Make(pLocal11), (long long)(&((Object_1415D8780_5*)((char*)pLocal7 - 1))->n00));
            sub_000000014038C1A0(&tLocal1.n10, (Object_14038C1A0*)substr((Object_14039A230*)(&tLocal1.n78), &tLocal1.n48, (unsigned long long)pLocal13, sub_000000014033EFC0(&tLocal1.n78)));
            FreeBuffer(*(Buffer*)(&tLocal1.n48));
        }
        float fLocal14 = sub_000000014069E380((Object_14069E330*)pArg1);
        void* pLocal15 = sub_000000014069E520((Object_14069E520*)pArg1);
        void* pLocal16 = c_str(&tLocal1.n10);
        int nLocal17 = sub_00000001416D2380(pLocal16, pLocal15, fLocal14);
        void* pLocal18 = 0;
        unsigned long long nLocal19 = 1;
        for (; (void*)nLocal19 < pLocal7; ++nLocal19)
        {
            void* pLocal20 = &tLocal1;
            void* pLocal21 = sub_0000000140F4DA10(((sub_00000001403C03E0_Pair*)(&tLocal1.n78))->Make(pLocal20), (long long)nLocal19);
            unsigned char nLocal23;
            Object_1415D8780_6 tLocal22;
            sub_00000001415D9520(&tLocal22, &tLocal1.n78, 0, pLocal21, Allocator_143E5C680(&nLocal23), 0);
            float fLocal24 = sub_000000014069E380((Object_14069E330*)pArg1);
            if (sub_00000001416D2380(((void*)(c_str(&tLocal22))), ((void*)(sub_000000014069E520((Object_14069E520*)pArg1))), fLocal24) > nLocal3 - nLocal17)
            {
                ((Inner_141321170*)(&tLocal22))->Inner_141321170::~Inner_141321170();
                break;
            }
            pLocal18 = pLocal21;
            ((Inner_141321170*)(&tLocal22))->Inner_141321170::~Inner_141321170();
        }
        Object_1415D8780_7 tLocal27;
        unsigned char nLocal28;
        sub_00000001403FCC10(&tLocal1.n78, sub_00000001408F06E0(sub_00000001415D9520(&tLocal27, &tLocal1.n78, 0, pLocal18, Allocator_143E5C680(&nLocal28), 0), &tLocal1.n10));
        ((Inner_141321170*)(&tLocal27))->Inner_141321170::~Inner_141321170();
        pArg1->n1F7 = 1;
        ((Shared_141321170*)(&tLocal1.n10))->Shared_141321170::~Shared_141321170();
    }
    else
    {
        pArg1->n1F7 = 0;
    }
    Name_143507760(pArg2, sub_00000001403FA9D0(&tLocal1.n78));
    ((Inner_141321170*)(&tLocal1.n78))->Inner_141321170::~Inner_141321170();
    return pArg2;
}
