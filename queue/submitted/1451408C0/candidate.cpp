// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1404778F0;
struct Object_1451408C0;
struct Object_1451408C0_1;
struct Object_1451408C0_2;
struct Object_1451408C0_3;
struct Object_1451408C0_4;
struct Object_1451408C0_5;
struct Object_1451408C0_6;
struct Object_1451408C0_7;
struct Object_1451408C0_8;
struct Object_1451408C0_9;
struct Object_1451408C0_10;
struct Object_1451408C0_11;
struct Object_1451408C0
{
    Object_1451408C0_1* p00;            // 0x00
    char _unk0x08[0x50];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x187];
    void* p1E0;                         // 0x1E0
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x47];
    unsigned char n230;                 // 0x230
};
struct Object_1451408C0_1
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
};
struct Object_1451408C0_2
{
    void* _unk0x00[3];
};
struct Object_1451408C0_3
{
    void* _unk0x00[3];
};
struct Object_1451408C0_4
{
    void* _unk0x00[3];
};
struct Object_1451408C0_5
{
    long long _unk0x00[5];
};
struct Object_1451408C0_6
{
    void* _unk0x00[2];
};
struct Object_1451408C0_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1451408C0_8
{
    long long _unk0x00[5];
};
struct Object_1451408C0_9
{
    long long _unk0x00[5];
};
struct Object_1451408C0_10
{
    long long _unk0x00[5];
};
struct Object_1451408C0_11
{
    long long _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_00000001403C03E0_Result(void*, void*, void*);   // 0x00000001403BEC40
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001404778F0(Object_1404778F0*, void*);   // 0x00000001404778F0
void* sub_0000000140C61180(void*);   // 0x0000000140C61180
void* sub_0000000140C613F0(void*);   // 0x0000000140C613F0
void* sub_00000001414C1CF0(void*);   // 0x00000001414C1CF0
void sub_00000001414C40E0(void*);   // 0x00000001414C40E0
void* sub_0000000142AAED50(void*);   // 0x0000000142AAED50
void* sub_0000000142AB1A10(void*);   // 0x0000000142AB1A10
void* sub_0000000142FF7E40(void*, void*, void*);   // 0x0000000142FF7E40
void* sub_000000014376F580(void*, void*, int);   // 0x000000014376F580
extern "C" void* memchr(const void*, int, unsigned long long);
void* sub_0000000144B1F5A0(void*, void*, void*, void*, void*);   // 0x0000000144B1F5A0
bool sub_00000001451480D0(void*, void*);   // 0x00000001451480D0
bool sub_0000000145148410(void*);   // 0x0000000145148410
bool sub_0000000145149EF0(void*, void*, void*);   // 0x0000000145149EF0
void* sub_000000014514CBE0(void*, void*);   // 0x000000014514CBE0
void* sub_000000014514D6A0(void*, void*, void*);   // 0x000000014514D6A0
void sub_000000014514EA00(void*, void*, void*);   // 0x000000014514EA00
void sub_000000014514EB90(void*, void*);   // 0x000000014514EB90

// 0x00000001451408C0
bool sub_00000001451408C0(void* pArg1, void* pArg2, Object_1451408C0* pArg3)
{
    void* pLocal1 = &pArg3->p00->nB0;
    Object_1451408C0_2 tLocal3;
    void* pLocal2 = sub_000000014514D6A0(pLocal1, &tLocal3, &pArg3->n1E8);
    void* pLocal4 = &pArg3->p00->nB0;
    Object_1451408C0_3 tLocal6;
    void* pLocal5 = sub_000000014514CBE0(pLocal4, &tLocal6);
    if (sub_00000001451480D0(pLocal2, pLocal5))
    {
        return false;
    }
    if (memchr(pArg1, 0, (unsigned long long)pArg2))
    {
        return false;
    }
    Object_1451408C0_4 tLocal7;
    sub_00000001414C1CF0(&tLocal7);
    Object_1451408C0_5 tLocal8;
    unsigned char nLocal9;
    String_143E5C680(&tLocal8, (void const*)"\r\n", (unsigned long long)Allocator_143E5C680(&nLocal9));
    Object_1451408C0_6 tLocal10;
    sub_000000014514EA00(sub_00000001403C03E0_Result(&tLocal10, pArg1, pArg2), &tLocal7, &tLocal8);
    FreeBuffer(*(Buffer*)(&tLocal8));
    void* pLocal11 = &pArg3->n230;
    void* pLocal12 = &tLocal7;
    Object_1451408C0_7* pLocal13 = (Object_1451408C0_7*)sub_0000000142AAED50(pLocal12);
    void* pLocal14 = sub_0000000142AB1A10(pLocal12);
    for (; pLocal13 != pLocal14; pLocal13 = (Object_1451408C0_7*)(&pLocal13->n10))
    {
        void* pLocal15 = pLocal13;
        unsigned long long nLocal16 = (unsigned long long)sub_0000000142FF7E40(pLocal15, (void*)":", 0);
        if (nLocal16 == -1)
        {
            continue;
        }
        unsigned char nLocal18;
        void* pLocal17 = Allocator_143E5C680(&nLocal18);
        void* pLocal19 = (char*)sub_0000000140C61180(pLocal15) + nLocal16;
        void* pLocal20 = sub_0000000140C61180(pLocal15);
        Object_1451408C0_8 tLocal21;
        sub_0000000144B1F5A0(&tLocal21, pLocal20, pLocal19, pLocal17, 0);
        Object_1451408C0_9 tLocal22;
        sub_000000014514EB90(&tLocal22, &tLocal21);
        FreeBuffer(*(Buffer*)(&tLocal21));
        unsigned char nLocal24;
        void* pLocal23 = Allocator_143E5C680(&nLocal24);
        void* pLocal25 = sub_0000000140C613F0(pLocal15);
        void* pLocal26 = (char*)sub_0000000140C61180(pLocal15) + nLocal16 + 1;
        Object_1451408C0_10 tLocal27;
        sub_0000000144B1F5A0(&tLocal27, pLocal26, pLocal25, pLocal23, 0);
        Object_1451408C0_11 tLocal28;
        sub_000000014514EB90(&tLocal28, &tLocal27);
        FreeBuffer(*(Buffer*)(&tLocal27));
        if (sub_0000000145148410(&pArg3->n58))
        {
            void* pLocal29 = &pArg3->n58;
            if (!sub_0000000145149EF0(pLocal29, &tLocal22, &tLocal28))
            {
                unsigned char nLocal30 = 0;
                FreeBuffer(*(Buffer*)(&tLocal28));
                FreeBuffer(*(Buffer*)(&tLocal22));
                sub_00000001414C40E0(&tLocal7);
                return *(bool*)&nLocal30;
            }
        }
        Erase(sub_00000001404778F0((Object_1404778F0*)pLocal11, &tLocal22), &tLocal28);
        if (sub_00000001403BD260(&tLocal22, (void*)"Content-Length"))
        {
            pArg3->p1E0 = sub_000000014376F580(&tLocal28, 0, 10);
        }
        FreeBuffer(*(Buffer*)(&tLocal28));
        FreeBuffer(*(Buffer*)(&tLocal22));
    }
    unsigned char nLocal31 = 1;
    sub_00000001414C40E0(&tLocal7);
    return *(bool*)&nLocal31;
}
