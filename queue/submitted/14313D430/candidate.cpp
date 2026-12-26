// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct ImVec2;
enum Kind_1433C7780 : unsigned char;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_14106F570;
struct Object_14294EE90_1;
struct Object_14294F280_5;
struct Object_142995050;
struct Object_142EF9930;
struct Object_1430E0630;
struct Object_14313DC40;
struct Object_14313D430;
struct Object_14313D430_1;
struct Object_14313D430_2;
struct Object_14313D430_3;
struct Object_14313D430_4;
struct Object_14313D430_5;
struct Object_14313D430_6;
struct Object_14313D430_7;
struct Object_14313D430_8;
struct Object_14313D430_9;
struct Object_14313D430_10;
struct Object_14313D430_11;
struct Object_14313D430_12;
struct Object_14313D430
{
    char _unk0x00[0x3B8];
    unsigned char n3B8;                 // 0x3B8
    char _unk0x3B9[0x1F];
    void* p3D8;                         // 0x3D8
    char _unk0x3E0[0x8];
    unsigned char n3E8;                 // 0x3E8
    char _unk0x3E9[0x7];
    void* p3F0;                         // 0x3F0
    char _unk0x3F8[0x8];
    unsigned char n400;                 // 0x400
    char _unk0x401[0xB];
    unsigned int n40C;                  // 0x40C
    unsigned int n410;                  // 0x410
    char _unk0x414[0x8];
    unsigned int n41C;                  // 0x41C
    char _unk0x420[0x20];
    unsigned char n440;                 // 0x440
    char _unk0x441[0x17];
    char a458[5];
    unsigned char n45D;                 // 0x45D
    char _unk0x45E[0x2];
    int n460;                           // 0x460
    unsigned char n464;                 // 0x464
    unsigned char n465;                 // 0x465
};
struct Object_14313D430_1
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_14313D430_2
{
    void* _unk0x00[3];
};
struct Object_14313D430_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14313D430_4
{
    long long _unk0x00[5];
};
struct Object_14313D430_5
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct alignas(4) Object_14313D430_6
{
    Object_14313D430_6() = default; Object_14313D430_6(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_14313D430_7
{
    void* _unk0x00[2];
};
struct Object_14313D430_8
{
    void* _unk0x00[2];
};
struct Size_14313D430
{
    int x;                              // 0x00
    int y;                              // 0x04
};
struct Object_14313D430_9
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_14313D430_10
{
    float f00;                          // 0x00
    int _unk0x04;
};
struct Object_14313D430_11
{
    long long _unk0x00[5];
};
struct Object_14313D430_12
{
    int n00;                            // 0x00
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
struct Vector_1403D4670
{
    Vector_1403D4670(float, float);   // 0x00000001403D4670
    // iblis: differs a constructor
    float x;
    float y;
};
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void* Format(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000141018620(unsigned int*, unsigned int*);   // 0x0000000141018620
bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F7E0(Object_14106F570*);   // 0x000000014106F7E0
float Text(void*, ...);   // 0x000000014294E2D0
void sub_000000014294EE90(void*, void*, void*, void*, void*, Object_14294EE90_1*);   // 0x000000014294EE90
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
bool sub_0000000142950570(void*, long long, int);   // 0x0000000142950570
float EndCombo();   // 0x0000000142951060
bool sub_000000014295A710(char const*, bool*, int, ImVec2 const&);   // 0x000000014295A710
namespace ImGui { 
bool Begin(char const*, bool*, int);   // 0x0000000142991060
}
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142995050(const Vector_1403D4670&, int);   // 0x0000000142995050
// iblis: differs a reference to the size
void sub_0000000142996380(float);   // 0x0000000142996380
void sub_0000000142996440();   // 0x0000000142996440
void sub_0000000142996790(float, float);   // 0x0000000142996790
void* sub_0000000142996F70(void*);   // 0x0000000142996F70
void sub_0000000142997060(void*);   // 0x0000000142997060
void sub_0000000142999430();   // 0x0000000142999430
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
Object_14313D430_2 sub_0000000142E76770(void*, void*, int, int);   // 0x0000000142E76770
// iblis: differs it hands back a struct
int sub_0000000142F383C0(void*);   // 0x0000000142F383C0
void sub_00000001430DFC30(Object_1430E0630*, Object_142EF9930**);   // 0x00000001430DFC30
void sub_000000014313DC40(Object_14313DC40*);   // 0x000000014313DC40
char const* sub_00000001433C7780(Kind_1433C7780);   // 0x00000001433C7780

// 0x000000014313D430
void sub_000000014313D430(Object_14313D430* pArg1, Object_14313D430_3* pArg2)
{
    if (pArg1->n45D)
    {
        if (pArg1->n464)
        {
            sub_000000014313DC40((Object_14313DC40*)pArg1);
        }
        if (pArg1->p3F0)
        {
            Object_14313D430_1 tLocal1;
            tLocal1.n00 = pArg1->n40C;
            tLocal1.n04 = pArg1->n410;
            *(Object_14313D430_2*)(&pArg1->n440) = sub_0000000142E76770(pArg2->p10, (void*)(*(long long*)((char*)&tLocal1 + 0)), 0, 0);
            void* pLocal2 = sub_0000000142CA8E20(&pArg1->n3B8);
            sub_00000001430DFC30((Object_1430E0630*)pLocal2, (Object_142EF9930**)pArg2);
        }
        if (!sub_000000014106B240(&pArg1->n3E8) || !sub_000000014106F7E0((Object_14106F570*)sub_000000014106B4B0(&pArg1->n3E8)))
        {
            return;
        }
        Object_14313D430_4 tLocal3;
        InlineString16(&tLocal3);
        Format(&tLocal3, (void*)"Texture View - %s", c_str(&((Object_14313D430_5*)sub_000000014106B4B0(&pArg1->n3E8))->n38));
        Size_14313D430 tMax;
        tMax.x = 0x400;
        tMax.y = 512;
        Size_14313D430 tSize;
        tSize.x = pArg1->n40C;
        tSize.y = pArg1->n410;
        while (tSize.x > tMax.x || tSize.y > tMax.y)
        {
            tSize.x >>= 1;
            tSize.y >>= 1;
        }
        sub_0000000142995050(Vector_1403D4670{ (float)tSize.x, (float)tSize.y + 80.0f }, 4);
        if (ImGui::Begin((char const*)c_str(&tLocal3), (bool*)(&pArg1->n45D), 0))
        {
            if (pArg1->p3D8)
            {
                Object_14313D430_7 tLocal9;
                void* pLocal8 = sub_00000001403D46C0((Object_1403D46C0*)(&tLocal9), 0.0f, 0.0f, 0.0f, 0.0f);
                Object_14313D430_8 tLocal11;
                void* pLocal10 = sub_00000001403D46C0((Object_1403D46C0*)(&tLocal11), 1.0f, 1.0f, 1.0f, 1.0f);
                void* tLocal13;
                void* tLocal13b;
                void* pLocal12 = sub_00000001403D4670((Object_1403D4670*)(&tLocal13), 1.0f, 1.0f);
                void* pLocal14 = sub_00000001403D4670((Object_1403D4670*)(&tLocal13b), 0.0f, 0.0f);
                void* pLocal15;
                sub_00000001403D4670((Object_1403D4670*)(&pLocal15), (float)tSize.x, (float)tSize.y);
                void* pLocal16 = pArg1->p3D8;
                sub_000000014294EE90(pLocal16, &pLocal15, pLocal14, pLocal12, pLocal10, (Object_14294EE90_1*)pLocal8);
            }
            int nLocal17 = pArg1->n41C;
            int nLocal18 = pArg1->n410;
            int nLocal19 = pArg1->n40C;
            void* pLocal20 = (void*)sub_00000001433C7780((Kind_1433C7780)pArg1->n400);
            Text((void*)"Format: %s   Size: %dx%d   Mips: %d", pLocal20, nLocal19, nLocal18, nLocal17);
            void* aLocal23[] = { (void*)"R", (void*)"G", (void*)"B", (void*)"A" };
            Object_14313D430_10 tLocal21;
            sub_0000000142996F70(&tLocal21);
            unsigned int nLocal22 = 0;
            for (; nLocal22 < (unsigned int)sub_0000000142F383C0(aLocal23); ++nLocal22)
            {
                sub_0000000142997060(&tLocal21);
                pArg1->n464 = (unsigned char)(pArg1->n464 | sub_000000014294F280(aLocal23[nLocal22], (Object_14294F280_5*)(&pArg1->a458[nLocal22])));
                tLocal21.f00 += 60.0f;
            }
            sub_0000000142997060(&tLocal21);
            sub_0000000142996380(140.0f);
            Object_14313D430_11 tLocal24;
            InlineString16(&tLocal24);
            Format(&tLocal24, (void*)"%d (%dx%d)", pArg1->n460, pArg1->n40C >> pArg1->n460, pArg1->n410 >> pArg1->n460);
            if (sub_0000000142950570((void*)"Mip", (long long)c_str(&tLocal24), 0))
            {
                unsigned int nLocal25 = 0;
                for (; nLocal25 < pArg1->n41C; ++nLocal25)
                {
                    bool nLocal26 = pArg1->n460 == nLocal25;
                    unsigned int nLocal27 = 1;
                    unsigned int nLocal28 = pArg1->n410 >> nLocal25;
                    int nHeight = ((Object_14313D430_12*)sub_0000000141018620(&nLocal28, &nLocal27))->n00;
                    unsigned int nLocal29 = 1;
                    int nShifted = pArg1->n40C >> nLocal25;
                    int nWidth = ((Object_14313D430_12*)sub_0000000141018620((unsigned int*)(&nShifted), &nLocal29))->n00;
                    Format(&tLocal24, (void*)"%d (%dx%d)", nLocal25, nWidth, nHeight);
                    void* pLocal31;
                    void* pLocal30 = sub_00000001403D4670((Object_1403D4670*)(&pLocal31), 0.0f, 0.0f);
                    void* pLocal32 = c_str(&tLocal24);
                    if (sub_000000014295A710((char const*)pLocal32, &nLocal26, 0, *(ImVec2 const*)pLocal30))
                    {
                        pArg1->n460 = nLocal25;
                    }
                    if (nLocal26)
                    {
                        sub_0000000142999430();
                    }
                }
                EndCombo();
            }
            sub_0000000142996440();
            sub_0000000142996790(0.0f, -1.0f);
            sub_000000014294F280((void*)"Tonemap", (Object_14294F280_5*)(&pArg1->n465));
            FreeBuffer(*(Buffer*)(&tLocal24));
        }
        sub_0000000142994530();
        FreeBuffer(*(Buffer*)(&tLocal3));
    }
}
