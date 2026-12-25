// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImVec2;
struct Object_1403D4670;
struct Object_1405D9C30;
struct Object_140676460;
struct Object_140865BA0;
struct Object_14087A060;
struct Object_14087A1A0;
struct Object_1408F13D0;
struct Object_1408F1C40;
struct Object_142995F60;
struct Object_14299E300_1;
struct Object_14299E4D0_1;
struct Object_14299E5F0;
struct Object_1408EF600;
struct Object_1408EF600_1;
struct Object_1408EF600_2;
struct Object_1408EF600_3;
struct Object_1408EF600_4;
struct Object_1408EF600_5;
struct Object_1408EF600_6;
struct Object_1408EF600_7;
struct Object_1408EF600_8;
#pragma pack(push, 1)
struct Object_1408EF600
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x22F];
    float f230;                         // 0x230
    void* p234;                         // 0x234
    float f23C;                         // 0x23C
    float f240;                         // 0x240
    char _unk0x244[0x4];
    void* p248;                         // 0x248
};
#pragma pack(pop)
struct Object_1408EF600_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1408EF600_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[2];
};
struct Object_1408EF600_3
{
    void* _unk0x00[3];
};
struct Object_1408EF600_4
{
    void* _unk0x00[6];
};
struct Object_1408EF600_5
{
    void* _unk0x00[5];
};
struct Object_1408EF600_6
{
    void* p00;                          // 0x00
};
struct Object_1408EF600_7
{
    int n00;                            // 0x00
};
struct Object_1408EF600_8
{
    long long _unk0x00[1];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001405D94D0(void*, int, float);   // 0x00000001405D94D0
int sub_00000001405D9C30(Object_1405D9C30*);   // 0x00000001405D9C30
void* sub_00000001406758B0(void*, void*);   // 0x00000001406758B0
void* sub_0000000140676460(void*, Object_140676460*);   // 0x0000000140676460
void sub_0000000140678E30(void*);   // 0x0000000140678E30
void sub_0000000140679130(void*);   // 0x0000000140679130
void sub_0000000140679730(void*);   // 0x0000000140679730
bool sub_000000014067A300(void*, void*);   // 0x000000014067A300
void* sub_000000014087A060(Object_14087A060*, void*);   // 0x000000014087A060
void sub_000000014087A1A0(Object_14087A1A0*, Object_140865BA0*);   // 0x000000014087A1A0
void sub_000000014087A290(void*);   // 0x000000014087A290
void* sub_00000001408F0F50(void*, void*);   // 0x00000001408F0F50
void* sub_00000001408F0FC0(void*);   // 0x00000001408F0FC0
void* sub_00000001408F1040(void*);   // 0x00000001408F1040
void* sub_00000001408F1330(void*);   // 0x00000001408F1330
void* sub_00000001408F1350(void*, void*);   // 0x00000001408F1350
void sub_00000001408F13D0(Object_1408F13D0*, unsigned char);   // 0x00000001408F13D0
void* sub_00000001408F15F0(void*, void*);   // 0x00000001408F15F0
void* sub_00000001408F1750(void*, void*);   // 0x00000001408F1750
int sub_00000001408F1C20(void*);   // 0x00000001408F1C20
void* sub_00000001408F1C40(Object_1408F1C40*);   // 0x00000001408F1C40
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
void sub_0000000142995F60(int, Object_142995F60*);   // 0x0000000142995F60
void sub_0000000142996030(int);   // 0x0000000142996030
void* sub_0000000142996F70(void*);   // 0x0000000142996F70
void sub_0000000142997060(void*);   // 0x0000000142997060
void sub_0000000142997560(int);   // 0x0000000142997560
void sub_00000001429975D0();   // 0x00000001429975D0
bool sub_00000001429998C0(int);   // 0x00000001429998C0
unsigned char sub_000000014299B280(int);   // 0x000000014299B280
bool sub_000000014299E300(Object_14299E300_1*);   // 0x000000014299E300
void sub_000000014299E4D0(Object_14299E4D0_1*, int, float);   // 0x000000014299E4D0
void sub_000000014299E5F0(Object_14299E5F0*);   // 0x000000014299E5F0

// 0x00000001408EF600
void sub_00000001408EF600(Object_1408EF600* pArg1)
{
    pArg1->p248 = 0;
    Object_1408EF600_1 tLocal1;
    sub_0000000142996F70(&tLocal1);
    void* pLocal2;
    sub_0000000142995F60(13, (Object_142995F60*)sub_00000001403D4670((Object_1403D4670*)(&pLocal2), pArg1->f230, pArg1->f230));
    Object_1408EF600_2 tLocal3;
    sub_00000001405D94D0(&tLocal3, -1, -1.0f);
    Object_1408EF600_3 tLocal4;
    sub_0000000140676460(&tLocal4, (Object_140676460*)sub_00000001408F1330(&pArg1->n00));
    float fLocal5 = pArg1->f240;
    int nLocal6 = sub_00000001408F1C20(&tLocal4);
    sub_000000014299E4D0((Object_14299E4D0_1*)(&tLocal3), nLocal6, fLocal5);
    Object_1408EF600_4 tLocal7;
    sub_000000014087A060((Object_14087A060*)(&tLocal7), pArg1->p234);
    sub_00000001408F13D0((Object_1408F13D0*)(&tLocal7), 0);
    unsigned int nLocal8 = 0;
    while (sub_000000014299E300((Object_14299E300_1*)(&tLocal3)))
    {
        int nLocal9 = tLocal3.n00;
        for (; nLocal9 < tLocal3.n04; ++nLocal9)
        {
            nLocal8 = 0;
            Object_1408EF600_5 tLocal10;
            sub_00000001406758B0(&tLocal10, sub_00000001408F0F50(&tLocal4, (void*)(long long)nLocal9));
            void* pLocal11 = &tLocal10;
            void* pLocal12;
            sub_00000001408F15F0(pLocal11, &pLocal12);
            void* pLocal13;
            sub_00000001408F1750(pLocal11, &pLocal13);
            for (; sub_000000014067A300(&pLocal12, &pLocal13); sub_00000001408F1040(&pLocal12))
            {
                void* pLocal14 = ((Object_1408EF600_6*)sub_00000001408F0FC0(&pLocal12))->p00;
                void* pLocal15;
                sub_00000001403D4670((Object_1403D4670*)(&pLocal15), tLocal1.f00 + (float)nLocal8 * pArg1->f23C, tLocal1.f04 + (float)nLocal9 * pArg1->f240);
                sub_0000000142997060(&pLocal15);
                Object_1408EF600_8 tLocal16;
                sub_0000000142997560(((Object_1408EF600_7*)sub_00000001408F1C40((Object_1408F1C40*)sub_00000001408F1350(pLocal14, &tLocal16)))->n00);
                sub_0000000140678E30(&tLocal16);
                if (sub_0000000142959ED0("##iconSelectable", 0, 0, *(ImVec2 const*)(&pArg1->p234))) {}
                if (sub_00000001429998C0(0) && sub_000000014299B280(0))
                {
                    pArg1->p248 = pLocal14;
                }
                sub_00000001429975D0();
                sub_0000000142997060(&pLocal15);
                sub_000000014087A1A0((Object_14087A1A0*)(&tLocal7), (Object_140865BA0*)pLocal14);
                sub_000000014087A290(&tLocal7);
                ++nLocal8;
            }
            sub_0000000140679130(&tLocal10);
        }
    }
    sub_000000014299E5F0((Object_14299E5F0*)(&tLocal3));
    sub_0000000142996030(1);
    sub_0000000140679730(&tLocal4);
    sub_00000001405D9C30((Object_1405D9C30*)(&tLocal3));
}
