// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142B274F0;
struct Object_142B274F0_1;
struct Object_142B274F0_2;
struct Object_142B274F0_3;
struct Object_142B452C0;
struct Object_142B274F0_3
{
    char _unk0x00[0x8];
};
struct Object_142B274F0_2
{
    char _unk0x00;
};
struct Object_142B274F0_1
{
    long long* p00;                         // 0x00
    void* p08;                              // 0x08
};
struct Object_142B274F0
{
    char _unk0x00;
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00
void sub_00000001429968F0(float);   // 0x00000001429968F0
float sub_0000000142B29A30(void*, void*, void*);   // 0x0000000142B29A30
void* sub_0000000142B36080(void*, void*);   // 0x0000000142B36080
void* sub_0000000142B36680(void*, void*);   // 0x0000000142B36680
void sub_0000000142B3DCB0(void*);   // 0x0000000142B3DCB0
void sub_0000000142B3E2B0(void*);   // 0x0000000142B3E2B0
void* sub_0000000142B452C0(Object_142B452C0*);   // 0x0000000142B452C0
void* sub_0000000142B56E10(void*);   // 0x0000000142B56E10
void* sub_0000000142B58090(void*);   // 0x0000000142B58090
void* sub_0000000142B5BD60(void*);   // 0x0000000142B5BD60
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x0000000142B274F0
void sub_0000000142B274F0(Object_142B274F0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_142B274F0 tLocal1 = {};
    short nLocal2;
    sub_0000000142B36080(&nLocal2, &tLocal1);
    sub_00000001429968F0(16.0f);
    long long nLocal3 = *pArg1->p00;
    ++*pArg1->p00;
    void* pLocal4 = sub_0000000142B5BD60(pArg3);
    Buffer tLocal5;
    sub_000000014376CC50(&tLocal5, (void*)"%s - %zu##zu", pArg2, pLocal4, nLocal3);
    if (sub_0000000142959C00((char const*)sub_000000014033DC20(&tLocal5), 0))
    {
        Object_142B274F0_2 tLocal6 = {};
        short nLocal7;
        sub_0000000142B36680(&nLocal7, &tLocal6);
        sub_00000001429968F0(16.0f);
        void* pLocal8 = pArg3;
        Object_142B274F0_3* pLocal9 = (Object_142B274F0_3*)sub_0000000142B56E10(pLocal8);
        for (Object_142B274F0_3* pLocal10 = (Object_142B274F0_3*)sub_0000000142B58090(pLocal8); pLocal9 != pLocal10; ++pLocal9)
        {
            Object_142B274F0_3* pLocal11 = pLocal9;
            void* pLocal12 = pArg1->p08;
            void* pLocal13 = sub_0000000142B452C0((Object_142B452C0*)sub_000000014106B4B0(pLocal11));
            sub_0000000142B29A30(pLocal12, pLocal11, pLocal13);
        }
        sub_0000000142B3E2B0(&nLocal7);
    }
    FreeBuffer(tLocal5);
    sub_0000000142B3DCB0(&nLocal2);
}
