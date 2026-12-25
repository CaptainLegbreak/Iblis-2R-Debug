// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403977E0;
struct Object_1413AD830;
struct Object_141443970_1;
struct Object_141443970_2;
struct UNIT;
struct Object_1414464C0;
struct Object_1414464C0_1;
struct Object_1414464C0_1;
struct Object_1414464C0_3;
struct Object_1414464C0_4;
struct Object_1414464C0
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x37];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x3];
    int nF4;                            // 0xF4
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x87];
    float f180;                         // 0x180
};
struct Object_1414464C0_1
{
    char _unk0x00[0x84];
    float f84;                          // 0x84
    float f88;                          // 0x88
};
struct Object_1414464C0_3
{
    void* _unk0x00[2];
};
struct Object_1414464C0_4
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
void* sub_00000001405EDD60(void*, void*, void*);   // 0x00000001405EDD60
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_0000000140ADD730(int, int, int);   // 0x0000000140ADD730
bool sub_0000000141069330(void*, void*);   // 0x0000000141069330
void* sub_000000014106F6C0(void*);   // 0x000000014106F6C0
int sub_0000000141383900(void*);   // 0x0000000141383900
void* sub_0000000141384790(void*);   // 0x0000000141384790
int sub_00000001413AD830(Object_1413AD830*);   // 0x00000001413AD830
bool bcIsStrEmpty(void*);   // 0x00000001413AE790
void sub_0000000141443970(Object_141443970_1*, Object_141443970_2*, unsigned char, float);   // 0x0000000141443970
void* sub_000000014144E6E0(void*);   // 0x000000014144E6E0
int sub_000000014144F110(char*);   // 0x000000014144F110
void* sub_0000000141450B90(void*, void*);   // 0x0000000141450B90
void sub_0000000141450EB0(void*, void*, void*);   // 0x0000000141450EB0

// 0x00000001414464C0
void sub_00000001414464C0(Object_1414464C0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->nF0)
    {
        if (pArg1->nF4 != sub_00000001413AD830((Object_1413AD830*)pArg3))
        {
            Object_1414464C0_1 tLocal1;
            tLocal1 = *(Object_1414464C0_1*)pArg1;
            int nLocal2 = UnitGetMode((UNIT const*)pArg2);
            if (sub_000000014144F110((char*)sub_0000000141384790(sub_000000014106F6C0(pArg3))) == 1)
            {
                int nLocal3 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp", 0x5EC);
                nLocal2 = sub_0000000140ADD730(nLocal3, nLocal2, nLocal3);
            }
            void* pLocal4 = &pArg1->n90;
            void* pLocal5;
            sub_0000000141450EB0(pLocal4, &pLocal5, &nLocal2);
            void* pLocal6 = &pArg1->n90;
            Object_1414464C0_3 tLocal7;
            if (sub_0000000141069330(&pLocal5, sub_0000000141450B90(pLocal6, &tLocal7)))
            {
                tLocal1 = *(Object_1414464C0_1*)(&((Object_1414464C0_4*)sub_000000014144E6E0(&pLocal5))->n04);
            }
            if (sub_0000000141383900(&tLocal1) != sub_0000000141383900(&pArg1->nF8) && bcIsStrEmpty(&pArg1->nF8))
            {
                sub_0000000141443970((Object_141443970_1*)pArg4, (Object_141443970_2*)(&pArg1->nF8), 0, pArg1->f180);
            }
            int nLocal8 = sub_00000001413AD830((Object_1413AD830*)pArg3);
            void* pLocal9 = sub_00000001403977E0((Object_1403977E0*)(&pArg1->nB8));
            void* pLocal10 = sub_00000001403963A0(&pArg1->nB8);
            void* pLocal11 = sub_00000001405EDD60(pLocal10, pLocal9, &nLocal8);
            bool nLocal12 = pLocal11 != sub_00000001403977E0((Object_1403977E0*)(&pArg1->nB8));
            float fLocal13 = nLocal12 ? tLocal1.f84 : tLocal1.f88;
            sub_0000000141443970((Object_141443970_1*)pArg4, (Object_141443970_2*)(&tLocal1), (unsigned char)nLocal12, fLocal13);
            *(Object_1414464C0_1*)(&pArg1->nF8) = tLocal1;
        }
        pArg1->nF4 = sub_00000001413AD830((Object_1413AD830*)pArg3);
        return;
    }
    pArg1->nF4 = -1;
}
