// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140754450;
struct Object_1415B02A0_1;
struct Object_1407533A0;
struct Object_1407533A0_1;
struct Object_1407533A0_2;
struct Object_1407533A0_3;
struct Object_1407533A0_4;
struct Object_1407533A0_5;
struct Object_1407533A0_6;
struct Object_1407533A0_7;
struct Object_1407533A0_8;
struct Object_1407533A0
{
    char _unk0x00[0x16C];
    float f16C;                         // 0x16C
    char _unk0x170[0x120];
    void* p290;                         // 0x290
    unsigned char n298;                 // 0x298
    unsigned char n299;                 // 0x299
    char _unk0x29A[0x2];
    int n29C;                           // 0x29C
    void* p2A0;                         // 0x2A0
    void* p2A8;                         // 0x2A8
    unsigned char n2B0;                 // 0x2B0
};
struct alignas(8) Object_1407533A0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    Object_1407533A0_4* p10;            // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[16];
    unsigned char nE0;                  // 0xE0
    unsigned char _unk0xE1;
    unsigned short _unk0xE2;
    int _unk0xE4;
    void* _unk0xE8[16];
    unsigned char n168;                 // 0x168
    unsigned char _unk0x169;
    unsigned short _unk0x16A;
    int _unk0x16C;
    void* _unk0x170[17];
    unsigned char n1F8;                 // 0x1F8
    unsigned char _unk0x1F9;
    unsigned short _unk0x1FA;
    int _unk0x1FC;
    void* _unk0x200[17];
};
struct Object_1407533A0_2
{
    int n00;                            // 0x00
};
struct Object_1407533A0_3
{
    long long _unk0x00[1];
};
struct Object_1407533A0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x11F];
    unsigned char n120;                 // 0x120
};
struct Object_1407533A0_5
{
    long long _unk0x00[17];
};
struct alignas(8) Object_1407533A0_6
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1407533A0_7
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1407533A0_8
{
    long long _unk0x00[36];
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_0000000140404390();   // 0x0000000140404390
float sub_000000014068DB60(float, float, float);   // 0x000000014068DB60
int sub_000000014069E540(void*);   // 0x000000014069E540
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
int sub_00000001406BBDB0(void*);   // 0x00000001406BBDB0
float sub_000000014073C1A0(long long);   // 0x000000014073C1A0
void sub_0000000140754450(Object_140754450*, void*, void*);   // 0x0000000140754450
void* sub_00000001407553B0(long long*, long long);   // 0x00000001407553B0
bool sub_0000000140755D50(void*);   // 0x0000000140755D50
void* sub_0000000140755E00(void*);   // 0x0000000140755E00
void sub_0000000140755E30(void*);   // 0x0000000140755E30
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x00000001407533A0
void sub_00000001407533A0(Object_1407533A0* pArg1)
{
    Object_1407533A0_1 tLocal2;
    if (pArg1->n298)
    {
        if ((long long)pArg1->p2A0 > 0)
        {
            void* pLocal1 = (void*)TIME_GetNanoseconds();
            if (!sub_0000000140404390())
            {
                tLocal2.p18 = sub_000000014037A6E0(pLocal1, pArg1->p290);
                sub_00000001407553B0((long long*)(&pArg1->p2A0), (long long)tLocal2.p18);
            }
            if ((long long)pArg1->p2A0 <= 0)
            {
                pArg1->n298 = 0;
            }
            pArg1->p290 = pLocal1;
        }
        else
        {
            tLocal2.p20 = (void*)TIME_GetNanoseconds();
            tLocal2.p28 = sub_000000014037A6E0(tLocal2.p20, pArg1->p290);
            float fLocal3 = sub_000000014073C1A0((long long)tLocal2.p28) / pArg1->f16C;
            float fLocal4 = (float)pArg1->n29C;
            int nLocal5 = (int)sub_000000014068DB60(0.0f, fLocal4, fLocal3);
            tLocal2.n00 = sub_00000001406BBDB0(pArg1);
            int nLocal6 = 0;
            tLocal2.n04 = ((Object_1407533A0_2*)sub_0000000140352A80(&nLocal5, &pArg1->n29C, &nLocal6))->n00;
            ((Object_1415B0AE0*)pArg1)->sub_00000001415B0AE0((void**)(&tLocal2));
            bool nLocal7 = sub_000000014069E540(pArg1) == pArg1->n29C;
            if (nLocal7)
            {
                *(Object_1407533A0_3*)&pArg1->p2A0 = *(Object_1407533A0_3*)&pArg1->p2A8;
            }
        }
    }
    else
    {
        tLocal2.p30 = (void*)TIME_GetNanoseconds();
        tLocal2.p38 = sub_000000014037A6E0(tLocal2.p30, pArg1->p290);
        float fLocal8 = sub_000000014073C1A0((long long)tLocal2.p38) / pArg1->f16C;
        float fLocal9 = (float)pArg1->n29C;
        int nLocal10 = (int)sub_000000014068DB60(fLocal9, 0.0f, fLocal8);
        tLocal2.n08 = sub_00000001406BBDB0(pArg1);
        int nLocal11 = 0;
        tLocal2.n0C = ((Object_1407533A0_2*)sub_0000000140352A80(&nLocal10, &pArg1->n29C, &nLocal11))->n00;
        ((Object_1415B0AE0*)pArg1)->sub_00000001415B0AE0((void**)(&tLocal2.n08));
        bool nLocal12 = !sub_000000014069E540(pArg1);
        if (nLocal12)
        {
            if (!sub_0000000140755D50(&pArg1->n2B0))
            {
                tLocal2.p10 = (Object_1407533A0_4*)sub_0000000140755E00(&pArg1->n2B0);
                tLocal2.p40 = sub_00000001406A3090(&tLocal2.p10->n00);
                tLocal2.p48 = c_str(&tLocal2.p10->n120);
                sub_0000000140754450((Object_140754450*)pArg1, tLocal2.p48, tLocal2.p40);
                sub_0000000140755E30(&pArg1->n2B0);
            }
            else
            {
                pArg1->n299 = 0;
                Object_1407533A0_6 tLocal13;
                *(Object_1407533A0_5*)(&tLocal2.n58) = *(Object_1407533A0_5*)sub_000000014035B680_Arg(&tLocal13, (void*)"ClosePanel", (void*)10);
                Object_1407533A0_7 tLocal14;
                *(Object_1407533A0_5*)(&tLocal2.nE0) = *(Object_1407533A0_5*)sub_000000014035B680_Arg(&tLocal14, (void*)"PanelManager", (void*)12);
                *(Object_1407533A0_5*)(&tLocal2.n168) = *(Object_1407533A0_5*)(&tLocal2.n58);
                *(Object_1407533A0_5*)(&tLocal2.n1F8) = *(Object_1407533A0_5*)(&tLocal2.nE0);
                Object_1407533A0_8 tLocal15;
                tLocal2.p50 = sub_0000000140355A80((Object_140355A80*)(&tLocal15), (Object_140355A80_3*)(&tLocal2.n1F8), (Object_140355A80_4*)(&tLocal2.n168));
                UISystem::Broadcast(sub_0000000140390D80(tLocal2.p50, (void*)"NotificationPanel"));
                sub_0000000140356B90((Object_140356B90*)(&tLocal15));
            }
        }
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
