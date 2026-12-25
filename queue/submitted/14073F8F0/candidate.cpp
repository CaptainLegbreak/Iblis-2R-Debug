// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIWidgetStrc;
struct Object_14038FF10;
struct Object_14073F8F0;
struct Object_14073F8F0_1;
struct Object_14073F8F0_2;
struct Object_1409D5AE0;
struct UNIT;
struct Object_14073F8F0_2
{
    int _unk0x00;
    int n04;                                // 0x04
    void* _unk0x08[1];
};
struct Object_14073F8F0_1
{
    char _unk0x00[0xA0];
    int nA0;                                // 0xA0
    char _unk0xA4[0x94];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x127];
};
struct Object_14073F8F0
{
    char _unk0x00[0x8];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2UIWidgetStrc
{
    char _unk0x00[0xB38];
    unsigned char nB38;                     // 0xB38
    char _unk0xB39[0xCF];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
    int nC10;                               // 0xC10
    int nC14;                               // 0xC14
    char _unk0xC18[0x174];
    int nD8C;                               // 0xD8C
};

extern char g_0000000145C83C15[];   // 0x0000000145C83C15
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014040DFB0(void*);   // 0x000000014040DFB0
void* sub_0000000140444460(void*);   // 0x0000000140444460
void sub_0000000140446210(void*);   // 0x0000000140446210
float sub_000000014069E380(void*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_00000001406A28F0(void*, void*);   // 0x00000001406A28F0
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_00000001406A3800(void*);   // 0x00000001406A3800
void sub_0000000140849740(void*, void*, int, int, int, int);   // 0x0000000140849740
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
bool sub_00000001409DC850(int);   // 0x00000001409DC850
void* sub_000000014158F760(void*);   // 0x000000014158F760
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
// iblis: differs its verified types are not declared in this unit
void* sub_00000001415DA730(void*);   // 0x00000001415DA730
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

// 0x000000014073F8F0
void sub_000000014073F8F0(D2UIWidgetStrc* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (pLocal1 && (sub_00000001415E72B0(pArg1) || sub_00000001415E72F0(pArg1)))
    {
        Object_14073F8F0 tLocal2;
        sub_0000000140444460(&tLocal2);
        if (sub_00000001409DC850(pArg1->nC08))
        {
            int nLocal3 = 1;
            sub_00000001406A28F0(&tLocal2, &nLocal3);
        }
        else
        {
            Object_1409D5AE0* pLocal4 = (Object_1409D5AE0*)sub_00000001409D4A50(pLocal1, pArg1->nC08, pArg1->nC0C);
            if (pLocal4)
            {
                int nLocal5 = SkillsGetLevel(pLocal1, pLocal4, 1, 0);
                sub_00000001406A28F0(&tLocal2, &nLocal5);
            }
        }
        Object_14038FF10* pLocal6 = (Object_14038FF10*)sub_000000014158F760((void*)"ButtonBindingModal");
        if (sub_00000001406A37A0(&tLocal2) && (!pLocal6 || !sub_000000014038FF10(pLocal6)))
        {
            int nLocal7 = pArg1->nC14;
            int nLocal8 = pArg1->nC10;
            int nLocal9 = *(int*)sub_00000001406A3800(&tLocal2);
            int nLocal10 = pArg1->nC08;
            Buffer tLocal11;
            sub_0000000140849740(&tLocal11, pLocal1, nLocal10, nLocal9, nLocal8, nLocal7);
            Object_14073F8F0_1 tLocal12;
            sub_000000014040DFB0(&tLocal12);
            tLocal12.nA0 = pArg1->nC14;
            tLocal12.n138 = pArg1->nB38;
            Object_14073F8F0_2 tLocal13;
            sub_000000014069E3F0(pArg1, &tLocal13);
            float fLocal14 = (float)pArg1->nD8C;
            tLocal13.n04 += (int)(fLocal14 * sub_000000014069E380(pArg1));
            Object_14073F8F0_2 tLocal15;
            tLocal15 = tLocal13;
            void* pLocal16 = sub_000000014033DC20(&tLocal11);
            Object_14073F8F0_2 tLocal17;
            tLocal17 = tLocal15;
            sub_000000014158FB40(pLocal16, &tLocal17, &tLocal12, g_0000000145C83C15);
            FreeBuffer(tLocal11);
        }
        sub_0000000140446210(&tLocal2);
    }
    sub_00000001415DA730(pArg1);
}
