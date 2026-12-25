// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1411ADB00;
struct Object_14300EA30;
struct Object_14300EA30
{
    void* _unk0x00[2];
};

bool sub_00000001406D3180(void*, unsigned int, void*);   // 0x00000001406D3180
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_00000001410784E0(void*);   // 0x00000001410784E0
void* sub_000000014107A060(void*);   // 0x000000014107A060
unsigned char sub_00000001411ADB00(Object_1411ADB00*, unsigned int, unsigned char*);   // 0x00000001411ADB00
bool sub_0000000141254AD0(void*, int);   // 0x0000000141254AD0
void* sub_000000014128CA60(void*, int);   // 0x000000014128CA60
void* sub_000000014149D060(void*, void*);   // 0x000000014149D060
void* GetInstance();   // 0x00000001416F7130
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_000000014300F1C0(int, unsigned char, int);   // 0x000000014300F1C0

// 0x000000014300EA30
void sub_000000014300EA30(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg2;
    Object_14300EA30 tLocal2;
    sub_000000014149D060(pLocal1, &tLocal2);
    void* pLocal3 = sub_00000001406E6670(&tLocal2);
    Object_1411ADB00* pLocal4;
    int nLocal5;
    unsigned char nLocal6;
    if (sub_00000001406D3180(pLocal3, 0, &nLocal5) && (pLocal4 = (Object_1411ADB00*)sub_00000001406E6670(&tLocal2), sub_00000001411ADB00(pLocal4, 1, &nLocal6)))
    {
        unsigned char applyToSelf = 1;
        Object_1411ADB00* pLocal7 = (Object_1411ADB00*)sub_00000001406E6670(&tLocal2);
        sub_00000001411ADB00(pLocal7, 2, &applyToSelf);
        unsigned char applyToAttachments = 0;
        Object_1411ADB00* pLocal8 = (Object_1411ADB00*)sub_00000001406E6670(&tLocal2);
        sub_00000001411ADB00(pLocal8, 3, &applyToAttachments);
#line 1209 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event_handler.cpp"
        D2_ASSERT(applyToSelf || applyToAttachments);
        if (applyToSelf)
        {
            int nLocal9 = nArg3;
            sub_000000014300F1C0(nLocal5, !nLocal6 ? true : false, nLocal9);
        }
        if (applyToAttachments)
        {
            void* pLocal10 = sub_00000001416F7360(GetInstance());
            void* pLocal11 = sub_000000014128CA60(pLocal10, nArg3);
            if (pLocal11)
            {
                void* pLocal12 = pLocal11;
                int* pLocal13 = (int*)sub_00000001410784E0(pLocal12);
                for (int* pLocal14 = (int*)sub_000000014107A060(pLocal12); pLocal13 != pLocal14; ++pLocal13)
                {
                    int nLocal15 = *pLocal13;
                    if (sub_0000000141254AD0(pLocal10, nLocal15))
                    {
                        int nLocal16 = nLocal15;
                        sub_000000014300F1C0(nLocal5, !nLocal6 ? true : false, nLocal16);
                    }
                }
            }
        }
    }
    sub_0000000141066AE0(&tLocal2);
}
