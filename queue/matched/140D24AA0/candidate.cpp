// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C9ED20;
struct Object_140D24AA0;
struct Object_140D24AA0_1;
struct Object_140D24AA0_1
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140D24AA0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140C9ED20* p08;                  // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    long long n18;                          // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1FFF];
    unsigned char n2020;                    // 0x2020
    char _unk0x2021[0x800];
    int n2821;                              // 0x2821
    int n2825;                              // 0x2825
};
#pragma pack(pop)

void* sub_0000000140A71480(void*);   // 0x0000000140A71480
int INVENTORYCountUnidentified(void*, unsigned char, void*, void*, int);   // 0x0000000140A71510
int sub_0000000140A71640(void*, void*, void*);   // 0x0000000140A71640
bool sub_0000000140C66C50(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50
// iblis: differs the function keeps 4 parameters
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140CFC7D0(void*, void*);   // 0x0000000140CFC7D0
void* sub_0000000140CFFB40(void*, void*);   // 0x0000000140CFFB40
void sub_0000000140D0B6F0(void*);   // 0x0000000140D0B6F0
void sub_0000000140D754E0(void*);   // 0x0000000140D754E0
void* sub_0000000140D762C0(void*);   // 0x0000000140D762C0
void* sub_0000000140D762E0(void*);   // 0x0000000140D762E0
int sub_0000000140DF7530(void*, void*, void*, int, unsigned char, unsigned char);   // 0x0000000140DF7530
void* sub_0000000140DF8C70(void*, int, unsigned int);   // 0x0000000140DF8C70

// 0x0000000140D24AA0
void sub_0000000140D24AA0(Object_140D24AA0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = SUNIT_GetServerUnit(pArg1->p08, 0, pArg1->n00);
    if (!pLocal1)
        return;
    void* pLocal2;
    Object_140D24AA0_1 tLocal3;
    sub_0000000140CFC7D0(&tLocal3, sub_0000000140CFFB40(&pLocal2, &pLocal1));
    if (nArg2)
    {
        void* pLocal4 = sub_0000000140A71480(pLocal1);
        if (!pLocal4 && pArg1->n10)
        {
            sub_0000000140D0B6F0(&tLocal3);
            return;
        }
        if (pArg1->n18 != (long long)(pLocal4 ? sub_0000000140A71640(pLocal1, nullptr, nullptr) : INVENTORYCountUnidentified(pLocal1, 0, nullptr, nullptr, 0)))
        {
            sub_0000000140D0B6F0(&tLocal3);
            return;
        }
        long long nLocal5 = pArg1->n18;
        void* pLocal6 = sub_0000000140D762C0(&pArg1->n2020);
        void* pLocal7 = sub_0000000140D762E0(&pArg1->n20);
        void* pLocal8 = pLocal1;
        if (!sub_0000000140C66C50(pLocal8, pLocal7, nullptr, pLocal6, nullptr, (void*)nLocal5, nullptr, 0))
        {
            sub_0000000140D0B6F0(&tLocal3);
            return;
        }
        sub_0000000140D754E0(&tLocal3);
        unsigned char nLocal9;
        if (pLocal4)
            nLocal9 = 1;
        else
            nLocal9 = 0;
        int nLocal10 = pArg1->n2825;
        void* pLocal11 = sub_0000000140DF8C70(pLocal1, pArg1->n2821, 50);
        void* pLocal12 = pLocal1;
        Object_140C9ED20* pLocal13 = pArg1->p08;
        sub_0000000140DF7530(pLocal13, pLocal12, pLocal11, nLocal10, 1, nLocal9);
    }
    sub_0000000140D0B6F0(&tLocal3);
}
