// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

enum class E8 : unsigned char {};
struct Buffer;
struct ImVec2;
struct Object_1403D4670;
struct Object_140A18BF0;
struct Object_14145E860;
struct Object_14145E860_1;
struct Object_14145F100;
struct Object_14145F100_2;
struct Object_14145F1C0_2;
struct Object_141460130_2;
struct Object_1414603B0;
struct Object_1414603B0_1;
struct Object_1414603B0_2;
struct Object_1414603B0_3;
struct Object_1414603B0_4;
struct Object_1414603B0_5;
struct Object_1414603B0_6;
struct Object_1414603B0_7;
struct Object_1414603B0_8;
struct Object_1414603B0_9;
struct Object_1414603B0_10;
struct Object_1414603B0
{
    void* p00;                          // 0x00
    Object_1414603B0_6* p08;            // 0x08
    Object_1414603B0_3* p10;            // 0x10
    void* p18;                          // 0x18
    Object_1414603B0_10* p20;           // 0x20
};
struct Object_1414603B0_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[16];
    int _unk0x88;
    E8 n8C;                             // 0x8C
    unsigned char _unk0x8D;
    unsigned short _unk0x8E;
};
struct Object_1414603B0_2
{
    void* _unk0x00[2];
};
struct Object_1414603B0_3
{
    int n00;                            // 0x00
};
struct Object_1414603B0_4
{
    long long _unk0x00[6];
};
struct Object_1414603B0_5
{
    long long _unk0x00[224];
};
struct Object_1414603B0_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x8F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x6FF];
    unsigned char n790;                 // 0x790
    char _unk0x791[0x3];
    int n794;                           // 0x794
    int n798;                           // 0x798
    char _unk0x79C[0x4];
    unsigned char n7A0;                 // 0x7A0
};
struct Object_1414603B0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x83];
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0x3];
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
    int nA0;                            // 0xA0
    float fA4;                          // 0xA4
    float fA8;                          // 0xA8
    char _unk0xAC[0x4];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x3F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x697];
    int n788;                           // 0x788
    char _unk0x78C[0x4];
    unsigned char n790;                 // 0x790
    char _unk0x791[0x3];
    int n794;                           // 0x794
    int n798;                           // 0x798
    char _unk0x79C[0x4];
};
struct Object_1414603B0_8
{
    void* _unk0x00[18];
};
struct Object_1414603B0_9
{
    long long _unk0x00[224];
};
struct Object_1414603B0_10
{
    void* p00;                          // 0x00
};

extern char g_000000014AAD6028[];   // 0x000000014AAD6028
extern char g_000000014AAD6038[];   // 0x000000014AAD6038
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140387680(void*);   // 0x0000000140387680
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_0000000140A18BF0(Object_140A18BF0*);   // 0x0000000140A18BF0
void* D2DesecratedModsStrc(void*);   // 0x0000000140A19250
void* Array_140A194A0(void*);   // 0x0000000140A194A0
int sub_0000000140B15E90(void*, void*, int);   // 0x0000000140B15E90
void sub_0000000140C93320(void*, void*);   // 0x0000000140C93320
void sub_000000014101E680(void*);   // 0x000000014101E680
bool sub_000000014145E860(Object_14145E860*, Object_14145E860_1*);   // 0x000000014145E860
void* sub_000000014145E8E0(void*, void*, int, int);   // 0x000000014145E8E0
void* sub_000000014145F100(Object_14145F100*, Object_14145F100_2*);   // 0x000000014145F100
void* sub_000000014145F1C0(Object_14145F1C0_2*, void*);   // 0x000000014145F1C0
void* sub_0000000141460130(Object_141460130_2*, void*, int);   // 0x0000000141460130
namespace ImGui { 
bool Selectable(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
}
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00

// 0x00000001414603B0
void sub_00000001414603B0(Object_1414603B0* pArg1, unsigned char nArg2, int nArg3)
{
    void* pLocal1 = pArg1->p00;
    Object_1414603B0_1 tLocal2;
    sub_0000000141460130((Object_141460130_2*)pLocal1, &tLocal2, nArg3);
    void* pLocal3 = tLocal2.n8C == (E8)1 ? (void*)g_000000014AAD6038 : (void*)g_000000014AAD6028;
    sub_0000000142995D60(0, pLocal3);
    Object_1414603B0_2 tLocal5;
    void* pLocal4 = sub_00000001403D4670((Object_1403D4670*)(&tLocal5), 0.0f, 0.0f);
    void* pLocal6 = pArg1->p08;
    unsigned char nLocal7 = (unsigned char)sub_000000014145E860((Object_14145E860*)pLocal6, (Object_14145E860_1*)(&tLocal2));
    void* pLocal8 = pArg1->p08;
    Object_1414603B0_4 tLocal10;
    void* pLocal9 = c_str(sub_000000014145E8E0(pLocal8, &tLocal10, tLocal2.n00, pArg1->p10->n00));
    unsigned char nLocal11 = (unsigned char)ImGui::Selectable((char const*)pLocal9, *(bool*)&nLocal7, 0, *(ImVec2 const*)pLocal4);
    FreeBuffer(*(Buffer*)(&tLocal10));
    if (nLocal11)
    {
        void* pLocal12 = pArg1->p18;
        Object_1414603B0_5 tLocal13;
        sub_000000014145F1C0((Object_14145F1C0_2*)pLocal12, &tLocal13);
        pArg1->p08->n7A0 = 1;
        Object_1414603B0_7 tLocal14;
        tLocal14.n00 = 0;
        tLocal14.n04 = 0;
        __stosb((unsigned char*)(&tLocal14.n08), 0, 132);
        sub_0000000140A18BF0((Object_140A18BF0*)(&tLocal14.n08));
        tLocal14.n8C = 0;
        tLocal14.n90 = 1;
        tLocal14.n94 = 1;
        tLocal14.n98 = 0;
        tLocal14.n9C = 1;
        tLocal14.nA0 = 0;
        tLocal14.fA4 = 0.0f;
        tLocal14.fA8 = 0.0f;
        Array_140A194A0(&tLocal14.nB0);
        D2DesecratedModsStrc(&tLocal14.nF0);
        tLocal14.n788 = 0;
        tLocal14.n790 = 0;
        tLocal14.n794 = -1;
        tLocal14.n798 = -1;
        sub_000000014145F100((Object_14145F100*)(&pArg1->p08->n00), (Object_14145F100_2*)(&tLocal14));
        sub_000000014101E680(&tLocal14);
        *(Object_1414603B0_8*)pArg1->p08 = *(Object_1414603B0_8*)(&tLocal2);
        sub_0000000140C93320(&pArg1->p08->n90, &tLocal13);
        sub_0000000140387680(&tLocal13);
    }
    void* pLocal15 = pArg1->p08;
    if (sub_000000014145E860((Object_14145E860*)pLocal15, (Object_14145E860_1*)(&tLocal2)))
    {
        void* pLocal16 = pArg1->p18;
        Object_1414603B0_9 tLocal17;
        sub_000000014145F1C0((Object_14145F1C0_2*)pLocal16, &tLocal17);
        sub_0000000140C93320(&pArg1->p08->n90, &tLocal17);
        if (nArg2)
        {
            pArg1->p08->n790 = 1;
        }
        else
        {
            pArg1->p08->n790 = 0;
            void* pLocal18 = pArg1->p20->p00;
            int nLocal19 = sub_0000000140B15E90(pLocal18, (void*)"DesecrateDiff#BaseLevel", -1);
            pArg1->p08->n798 = nLocal19;
            void* pLocal20 = pArg1->p20->p00;
            int nLocal21 = sub_0000000140B15E90(pLocal20, (void*)"DesecrateDiff#AdjustedLevel", -1);
            pArg1->p08->n794 = nLocal21;
        }
        sub_0000000140387680(&tLocal17);
    }
    sub_0000000142995E00(1);
}
