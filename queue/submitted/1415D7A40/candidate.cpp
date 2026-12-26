// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_14038FF10;
struct Object_14040D670;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_14069E330;
struct Object_140728670;
struct Object_1415B0380_1;
struct Object_1415D8EF0;
struct Object_1415D8F30;
struct Object_1415D96E0;
struct Object_1415D7A40;
struct Object_1415D7A40_1;
struct Object_1415D7A40_2;
struct Object_1415D7A40_3;
struct Object_1415D7A40_4;
struct Object_1415D7A40_5;
struct Object_1415D7A40_6;
struct Object_1415D7A40_7;
struct Object_1415D7A40_8;
struct Object_1415D7A40_9;
struct Object_1415D7A40_9;
struct Object_1415D7A40_11;
struct Object_1415D7A40
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x27];
    int nB0;                            // 0xB0
    unsigned char nB4;                  // 0xB4
    char _unk0xB5[0x7];
    unsigned char nBC;                  // 0xBC
    char _unk0xBD[0x97];
    unsigned char n154;                 // 0x154
    char _unk0x155[0xA0];
    unsigned char n1F5;                 // 0x1F5
    unsigned char n1F6;                 // 0x1F6
    unsigned char n1F7;                 // 0x1F7
    char _unk0x1F8[0x8];
    unsigned char n200;                 // 0x200
};
struct Object_1415D7A40_1
{
    long long _unk0x00[22];
};
struct Object_1415D7A40_2
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1415D7A40_3
{
    void* p00;                          // 0x00
};
struct Object_1415D7A40_4
{
    long long _unk0x00[2];
};
struct Object_1415D7A40_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x6F];
    unsigned char n78;                  // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                  // 0x88
    char _unk0x89[0xF];
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_1415D7A40_6
{
    void* p00;                          // 0x00
};
struct Object_1415D7A40_7
{
    void* _unk0x00[2];
};
struct Object_1415D7A40_8
{
    void* _unk0x00[2];
};
struct Object_1415D7A40_9
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x87];
};
struct Object_1415D7A40_11
{
    void* _unk0x00[2];
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_000000014040D670(Object_14040D670*, void*, void*);   // 0x000000014040D670
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
void* sub_0000000140699950(void*);   // 0x0000000140699950
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void sub_0000000140728670(Object_140728670*, void*);   // 0x0000000140728670
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0
void* sub_00000001415B3CD0(void*, void*, float);   // 0x00000001415B3CD0
int sub_00000001415D8EF0(Object_1415D8EF0*);   // 0x00000001415D8EF0
void sub_00000001415D8F30(Object_1415D8F30*, int, void*);   // 0x00000001415D8F30
void* sub_00000001415D96E0(Object_1415D96E0*, int, void*);   // 0x00000001415D96E0
void* sub_00000001415D9960(void*);   // 0x00000001415D9960
void* sub_00000001416D2A00(void*, void*, float, void*);   // 0x00000001416D2A00
void sub_00000001416D2B40(void*, Object_14041E630_1*, void*, float);   // 0x00000001416D2B40

namespace TextBoxWidget { void* Draw(Object_1415D7A40* pArg1); }
// 0x00000001415D7A40
void* TextBoxWidget::Draw(Object_1415D7A40* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414188C0(&nLocal1, (void*)"TextBoxWidget::Draw", sub_0000000140699950(pArg1));
    if (sub_000000014038FF10((Object_14038FF10*)pArg1))
    {
        void* pLocal2 = pArg1->n1F6 && pArg1->n1F7 ? (void*)(&pArg1->n200) : (void*)(&pArg1->n88);
        void* pLocal3 = pLocal2;
        Object_1415D7A40_1 tLocal4;
        sub_00000001415D96E0((Object_1415D96E0*)(&tLocal4), pArg1->nB0, &pArg1->nB4);
        if (pArg1->n1F5)
        {
            Object_1415D7A40_2 tLocal5;
            sub_000000014069E3F0(pArg1, &tLocal5);
            void* pLocal7;
            void* pLocal6 = sub_000000014041E630((Object_14041E630_1*)(&tLocal5), (Object_14041E630*)(&pLocal7));
            float fLocal8 = sub_000000014069E380((Object_14069E330*)pArg1);
            void* pLocal9 = sub_00000001415D9960(&tLocal4);
            void* pLocal10 = c_str(pLocal3);
            Object_1415D7A40_3 tLocal11;
            tLocal11.p00 = sub_00000001416D2A00(pLocal10, pLocal9, fLocal8, pLocal6);
            if (*(int*)((char*)&tLocal11 + 0) > tLocal5.n08 || *(int*)((char*)&tLocal11 + 4) > tLocal5.n0C)
            {
                sub_00000001415D8F30((Object_1415D8F30*)(&tLocal4), pArg1->nB0, &pArg1->n154);
                *(Object_1415D7A40_4*)(&((Object_1415D7A40_5*)sub_00000001415D9960(&tLocal4))->n08) = *(Object_1415D7A40_4*)(&pArg1->nBC);
            }
        }
        if (((Object_1415D7A40_5*)sub_00000001415D9960(&tLocal4))->n98 || ((Object_1415D7A40_5*)sub_00000001415D9960(&tLocal4))->n9C)
        {
            void* pLocal12 = (void*)(*(long long*)((char*)sub_00000001415D9960(&tLocal4) + 152));
            void* pLocal14;
            void* pLocal13 = ((Object_1415D7A40_6*)sub_000000014069E4D0(pArg1, &pLocal14))->p00;
            Object_1415D7A40_7 tLocal16;
            void* pLocal15 = sub_000000014040D670((Object_14040D670*)(&tLocal16), pLocal12, pLocal13);
            float fLocal17 = sub_000000014069E380((Object_14069E330*)pArg1);
            Object_1415D7A40_8 tLocal18;
            sub_00000001415B3CD0(pLocal15, &tLocal18, fLocal17);
            void* pLocal20;
            void* pLocal19 = sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal20);
            void* pLocal22;
            void* pLocal21 = sub_000000014041E570((Object_14041E570_1*)(&tLocal18), (Object_14041E570*)(&pLocal22));
            void* pLocal23 = sub_00000001403576C0((Object_1403576C0_1*)pLocal21, (Object_1403576C0_2*)pLocal19);
            sub_0000000140728670((Object_140728670*)(&tLocal18), pLocal23);
            Object_1415D7A40_9 tLocal24;
            tLocal24 = *(Object_1415D7A40_9*)sub_00000001415D9960(&tLocal4);
            *(Object_1415D7A40_4*)(&tLocal24.n08) = *(Object_1415D7A40_4*)(&((Object_1415D7A40_5*)sub_00000001415D9960(&tLocal4))->n78);
            *(Object_1415D7A40_4*)(&tLocal24.n18) = *(Object_1415D7A40_4*)(&((Object_1415D7A40_5*)sub_00000001415D9960(&tLocal4))->n88);
            float fLocal25 = sub_000000014069E380((Object_14069E330*)pArg1);
            void* pLocal26 = c_str(pLocal3);
            sub_00000001416D2B40(pLocal26, (Object_14041E630_1*)(&tLocal18), &tLocal24, fLocal25);
        }
        float fLocal27 = sub_000000014069E380((Object_14069E330*)pArg1);
        void* pLocal28 = sub_00000001415D9960(&tLocal4);
        Object_1415D7A40_11 tLocal30;
        void* pLocal29 = sub_000000014069E3F0(pArg1, &tLocal30);
        void* pLocal31 = c_str(pLocal3);
        sub_00000001416D2B40(pLocal31, (Object_14041E630_1*)pLocal29, pLocal28, fLocal27);
        sub_00000001415D8EF0((Object_1415D8EF0*)(&tLocal4));
    }
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    return sub_0000000141418950(&nLocal1);
}
