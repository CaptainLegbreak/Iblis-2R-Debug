// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct ImVec2;
struct Object_1403D4670;
struct Object_14087BDB0;
struct Object_14087BE80_1;
struct Object_14087BEF0;
struct Object_1408805C0;
struct Object_14087DA20;
struct Object_14087DA20_1;
struct Object_14087DA20_2;
struct Object_14087DA20_3;
struct Object_14087DA20_4;
struct Object_14087DA20_5;
struct Object_14087DA20_6;
struct Object_14087DA20
{
    void* _unk0x00[5];
};
struct Object_14087DA20_1
{
    void* _unk0x00[5];
};
struct Object_14087DA20_2
{
    void* _unk0x00[5];
};
struct Object_14087DA20_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14087DA20_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14087DA20_5
{
    void* _unk0x00[5];
};
struct Object_14087DA20_6
{
    long long _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014087BBE0(void*, void*, int);   // 0x000000014087BBE0
void sub_000000014087BDB0(Object_14087BDB0*, void*, int, int);   // 0x000000014087BDB0
void* sub_000000014087BE80(Object_14087BE80_1*, int, int);   // 0x000000014087BE80
void* sub_000000014087BEF0(Object_14087BEF0*, int);   // 0x000000014087BEF0
void* sub_000000014087FFB0(void*, void*, unsigned char, void*);   // 0x000000014087FFB0
void* sub_0000000140880580(void*);   // 0x0000000140880580
int sub_00000001408805A0(void*);   // 0x00000001408805A0
int sub_00000001408805C0(Object_1408805C0*);   // 0x00000001408805C0
void* sub_0000000140880A80(void*);   // 0x0000000140880A80
void* sub_0000000140880BC0(void*);   // 0x0000000140880BC0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142999430();   // 0x0000000142999430
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x000000014087DA20
void sub_000000014087DA20(Object_14087DA20_3* pArg1, int nArg2, int nArg3)
{
    if (nArg3 < 0 || nArg3 > 3)
    {
        return;
    }
    void* pLocal1 = pArg1;
    Object_14087DA20 tLocal2;
    Object_14087DA20_1 tLocal3;
    sub_000000014376CC50(&tLocal2, (void*)"%s %d: ", c_str(sub_000000014087BBE0(pLocal1, &tLocal3, nArg2)), nArg3 + 1);
    FreeBuffer(*(Buffer*)(&tLocal3));
    sub_000000014294E2D0((void*)"%s", c_str(&tLocal2));
    sub_0000000142996790(0.0f, 10.0f);
    void* pLocal4 = pArg1;
    void* pLocal5 = sub_000000014087BE80((Object_14087BE80_1*)pLocal4, nArg2, nArg3);
    unsigned char nLocal8;
    Object_14087DA20_2 tLocal7;
    void* pLocal6 = String_143E5C680(&tLocal7, (void const*)"##", (unsigned long long)Allocator_143E5C680(&nLocal8));
    void* pLocal9 = c_str(sub_00000001403C2910(pLocal6, &tLocal2));
    FreeBuffer(*(Buffer*)(&tLocal7));
    if (sub_0000000142950570(pLocal9, pLocal5 ? (void*)c_str(sub_0000000140880580(pLocal5)) : (void*)"None", 0))
    {
        bool nLocal10 = !pLocal5;
        void* pLocal11;
        if (sub_0000000142959ED0("None", nLocal10, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal11), 0.0f, 0.0f)))
        {
            void* pLocal12 = pArg1;
            sub_000000014087BDB0((Object_14087BDB0*)pLocal12, 0, nArg2, nArg3);
        }
        if (nLocal10)
        {
            sub_0000000142999430();
        }
        int nLocal13 = sub_00000001408805C0((Object_1408805C0*)(&pArg1->n00));
        void* pLocal14 = pArg1;
        void* pLocal15 = sub_000000014087BEF0((Object_14087BEF0*)pLocal14, nArg2);
        Object_14087DA20_4* pLocal16 = (Object_14087DA20_4*)sub_0000000140880A80(pLocal15);
        void* pLocal17 = sub_0000000140880BC0(pLocal15);
        for (; pLocal16 != pLocal17; pLocal16 = (Object_14087DA20_4*)(&pLocal16->n08))
        {
            void* pLocal18 = pLocal16->p00;
            nLocal10 = pLocal5 == pLocal18;
            Object_14087DA20_5 tLocal19;
            D2Value1414FAA90Strc(&tLocal19, sub_0000000140880580(pLocal18));
            unsigned char nLocal21;
            void* pLocal20 = Allocator_143E5C680(&nLocal21);
            void* pLocal22 = (void*)((long long)nLocal13 - (long long)sub_0000000140363840(&tLocal19));
            Object_14087DA20_6 tLocal24;
            void* pLocal23 = sub_00000001403C2910(&tLocal19, sub_000000014087FFB0(&tLocal24, pLocal22, 32, pLocal20));
            int nLocal25 = sub_00000001408805A0(pLocal18);
            sub_000000014033DA40(pLocal23, (void*)"index %d", nLocal25);
            FreeBuffer(*(Buffer*)(&tLocal24));
            void* pLocal27;
            void* pLocal26 = sub_00000001403D4670((Object_1403D4670*)(&pLocal27), 0.0f, 0.0f);
            void* pLocal28 = c_str(&tLocal19);
            if (sub_0000000142959ED0((char const*)pLocal28, nLocal10, 0, *(ImVec2 const*)pLocal26))
            {
                void* pLocal29 = pArg1;
                sub_000000014087BDB0((Object_14087BDB0*)pLocal29, pLocal18, nArg2, nArg3);
            }
            if (nLocal10)
            {
                sub_0000000142999430();
            }
            FreeBuffer(*(Buffer*)(&tLocal19));
        }
        sub_0000000142951060();
    }
    FreeBuffer(*(Buffer*)(&tLocal2));
}
