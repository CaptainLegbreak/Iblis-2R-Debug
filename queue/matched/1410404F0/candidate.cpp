// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140680A10;
struct Object_141041420;
struct Object_142E885A0;
struct Object_142E88610;
struct Object_1410404F0;
struct Object_1410404F0_1;
struct Object_1410404F0_2;
struct Object_1410404F0_3;
struct Object_1410404F0_3;
struct Object_1410404F0_3;
struct Object_1410404F0_3;
struct Object_1410404F0_7;
struct Object_1410404F0_8;
struct Object_1410404F0_3;
struct Object_1410404F0_10;
struct Object_1410404F0_11;
struct Object_1410404F0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1D7];
};
struct Object_1410404F0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x13];
    int n24;                            // 0x24
    char _unk0x28[0x1B8];
    int n1E0;                           // 0x1E0
};
struct Object_1410404F0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1410404F0_3
{
    void* _unk0x00[8];
};
struct Object_1410404F0_7
{
    void* _unk0x00[2];
};
struct Object_1410404F0_8
{
    void* _unk0x00[2];
};
struct Object_1410404F0_10
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1410404F0_11
{
    int n00;                            // 0x00
};

extern Object_141041420 g_000000014AA402C8[];   // 0x000000014AA402C8
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000141059290(void*, int);   // 0x0000000141059290
bool sub_000000014106FA00(int);   // 0x000000014106FA00
void* sub_000000014107FCD0();   // 0x000000014107FCD0
bool sub_000000014113C970(void*, unsigned char, void*, void*, void*, void*, void*, int);   // 0x000000014113C970
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142E885A0(Object_142E885A0*, int);   // 0x0000000142E885A0
void sub_0000000142E88610(Object_142E88610*);   // 0x0000000142E88610

extern Object_1410404F0_3 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001410404F0
unsigned char sub_00000001410404F0(int nArg1, unsigned char nArg2, int nArg3)
{
    unsigned char nLocal1 = 0;
    if (sub_000000014106FA00(nArg1) && sub_000000014106FA00(nArg3))
    {
        void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
        Object_1410404F0_1* pLocal3 = (Object_1410404F0_1*)((Object_1410404F0*)g_000000014AA402C8 + nArg1);
        Object_1410404F0_2* pLocal4 = (Object_1410404F0_2*)((Object_1410404F0*)g_000000014AA402C8 + nArg3);
        if (pLocal3->n24 == 7 && pLocal3->n1E0 == 1 && nArg2 == 6)
        {
            sub_0000000141059290(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&pLocal4->n10)));
        }
        void* pLocal5 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
        Object_1410404F0_3 tLocal6;
        tLocal6 = g_000000014826EF50;
        Object_1410404F0_3 tLocal7;
        tLocal7 = tLocal6;
        Object_1410404F0_3 tLocal8;
        tLocal8 = tLocal7;
        Object_1410404F0_7 tLocal10;
        void* pLocal9 = &tLocal10;
        void* pLocal11 = sub_0000000140675AB0(pLocal9, &pLocal3->n10);
        Object_1410404F0_8 tLocal13;
        void* pLocal12 = &tLocal13;
        void* pLocal14 = sub_0000000140675AB0(pLocal12, &pLocal4->n10);
        Object_1410404F0_3 tLocal15;
        tLocal15 = tLocal8;
        nLocal1 = (unsigned char)sub_000000014113C970(pLocal5, nArg2, pLocal14, pLocal11, 0, 0, &tLocal15, 0);
        void* pLocal16 = sub_00000001406806C0(sub_000000014067B010(&((Object_1410404F0*)g_000000014AA402C8)[nArg3].n10));
        Object_1410404F0_10* pLocal17 = (Object_1410404F0_10*)sub_0000000140689B60(pLocal16);
        void* pLocal18 = sub_000000014068AEE0(pLocal16);
        for (; pLocal17 != pLocal18; pLocal17 = (Object_1410404F0_10*)(&pLocal17->n04))
        {
            Object_1410404F0_11* pLocal19 = (Object_1410404F0_11*)pLocal17;
            void* pLocal20 = sub_0000000140672C60(pLocal2, pLocal19->n00);
            if (pLocal20)
            {
                sub_0000000142E88610((Object_142E88610*)pLocal20);
                sub_0000000142E885A0((Object_142E885A0*)pLocal20, 4);
            }
        }
    }
    return (unsigned char)nLocal1;
}
