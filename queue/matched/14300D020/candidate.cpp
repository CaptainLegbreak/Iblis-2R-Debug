// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1411ADB00;
struct Object_14300D020;
struct Object_14300D020_1;
struct Object_14300D020_1
{
    char _unk0x00[0x28];
};
struct Object_14300D020
{
    char _unk0x00[0xD8];
    int nD8;                                // 0xD8
};

bool sub_00000001406D3180(void*, unsigned int, void*);   // 0x00000001406D3180
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_00000001410784E0(void*);   // 0x00000001410784E0
void* sub_000000014107A060(void*);   // 0x000000014107A060
unsigned char sub_00000001411ADB00(Object_1411ADB00*, unsigned int, unsigned char*);   // 0x00000001411ADB00
bool sub_0000000141254AD0(void*, int);   // 0x0000000141254AD0
void* sub_000000014128CA60(void*, int);   // 0x000000014128CA60
void* sub_000000014128E060(void*, int);   // 0x000000014128E060
float sub_000000014149C0E0(void*);   // 0x000000014149C0E0
bool sub_000000014149C3B0(float);   // 0x000000014149C3B0
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_0000000142E9EF90(void*, int);   // 0x0000000142E9EF90
void sub_000000014300BF80(void*, int, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x000000014300BF80
void sub_000000014300F1C0(int, unsigned char, int);   // 0x000000014300F1C0

// 0x000000014300D020
void sub_000000014300D020(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001406E6670(pArg2);
    Object_1411ADB00* pLocal2;
    int nLocal3;
    unsigned char nLocal4;
    if (sub_00000001406D3180(pLocal1, 0, &nLocal3) && (pLocal2 = (Object_1411ADB00*)sub_00000001406E6670(pArg2), sub_00000001411ADB00(pLocal2, 1, &nLocal4)))
    {
        unsigned char applyToSelf = 1;
        Object_1411ADB00* pLocal5 = (Object_1411ADB00*)sub_00000001406E6670(pArg2);
        sub_00000001411ADB00(pLocal5, 2, &applyToSelf);
        unsigned char applyToAttachments = 0;
        Object_1411ADB00* pLocal6 = (Object_1411ADB00*)sub_00000001406E6670(pArg2);
        sub_00000001411ADB00(pLocal6, 3, &applyToAttachments);
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event_handler.cpp"
        D2_ASSERT(applyToSelf || applyToAttachments);
        unsigned char nLocal7 = 0;
        if (applyToSelf)
        {
            sub_000000014300F1C0(nLocal3, nLocal4, nArg3);
            nLocal7 = 1;
        }
        if (applyToAttachments)
        {
            void* pLocal8 = sub_00000001416F7360(GetInstance());
            Object_14300D020* pLocal9 = (Object_14300D020*)sub_000000014128E060(pLocal8, nArg3);
            if (pLocal9)
                pLocal9->nD8 |= nLocal3;
            void* pLocal10 = sub_000000014128CA60(pLocal8, nArg3);
            if (pLocal10)
            {
                void* pLocal11 = pLocal10;
                int* pLocal12 = (int*)sub_00000001410784E0(pLocal11);
                for (int* pLocal13 = (int*)sub_000000014107A060(pLocal11); pLocal12 != pLocal13; ++pLocal12)
                {
                    int nLocal14 = *pLocal12;
                    if (sub_0000000141254AD0(pLocal8, nLocal14) || sub_0000000142E9EF90(pLocal8, nLocal14))
                    {
                        sub_000000014300F1C0(nLocal3, nLocal4, nLocal14);
                        nLocal7 = 1;
                    }
                }
            }
        }
        if (nLocal7 && sub_000000014149C3B0(sub_000000014149C0E0(sub_00000001406E6670(pArg2))))
        {
            Object_14300D020_1 tLocal15;
            sub_000000014300BF80(pArg1, nArg3, pArg2, &tLocal15, 0, 1, 1);
        }
    }
    sub_0000000141066AE0(pArg2);
}
