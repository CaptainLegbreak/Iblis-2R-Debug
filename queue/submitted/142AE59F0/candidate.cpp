// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14106F6A0;
struct Object_1410907C0;
struct Object_142AE59F0;
struct Object_142AE59F0_1;
struct Object_142AE59F0_2;
struct Object_142AE59F0_3;
struct Object_142AE59F0_4;
struct Object_142AE59F0_5;
struct Object_142AE59F0_5
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_142AE59F0_4
{
    void* _unk0x00[5];
};
struct Object_142AE59F0_3
{
    void* _unk0x00[5];
};
struct Object_142AE59F0_2
{
    char _unk0x00[0x29];
    unsigned char n29;                      // 0x29
};
struct Object_142AE59F0_1
{
    void* _unk0x00[2];
};
struct Object_142AE59F0
{
    void* _unk0x00[2];
};
struct Object_1410907C0
{
    void* _unk0x00[2];
};
struct Object_14106F6A0
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001403624E0(void*, void*);   // 0x00000001403624E0
void sub_0000000141066B20(void*);   // 0x0000000141066B20
void* sub_000000014106F6A0(Object_14106F6A0*);   // 0x000000014106F6A0
void* sub_00000001410907C0(Object_1410907C0*, void*);   // 0x00000001410907C0
void* sub_0000000141092920(void*, void*);   // 0x0000000141092920
void* sub_0000000141092A10(void*);   // 0x0000000141092A10
void sub_0000000141094160(void*);   // 0x0000000141094160
int sub_0000000141094AE0(void*);   // 0x0000000141094AE0
void* sub_0000000141096820(void*, void*, void*);   // 0x0000000141096820
void* sub_000000014110FC10(void*);   // 0x000000014110FC10
void* sub_0000000141119D10(void*);   // 0x0000000141119D10
bool sub_000000014152EA70(void*);   // 0x000000014152EA70
bool sub_000000014152EAB0(void*);   // 0x000000014152EAB0
void* sub_000000014153B680(void*, void*, int);   // 0x000000014153B680
int sub_00000001417016E0(void*, int);   // 0x00000001417016E0
void* sub_0000000141775190(void*, int);   // 0x0000000141775190
void* sub_000000014179C840(void*, int);   // 0x000000014179C840
void sub_0000000142AE5620(void*, int, int);   // 0x0000000142AE5620
bool sub_0000000142AE9F10(void*, void*);   // 0x0000000142AE9F10
void sub_0000000142AEA870(void*, void*);   // 0x0000000142AEA870
void* sub_0000000142AFBE40(void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142AFBE40
void* sub_0000000142AFEDF0(void*, int);   // 0x0000000142AFEDF0
void* sub_0000000142AFEE60(void*, int);   // 0x0000000142AFEE60
void* sub_0000000142AFEED0(void*, int);   // 0x0000000142AFEED0
void* sub_0000000142AFEF40(void*, int);   // 0x0000000142AFEF40
void sub_0000000142B02010(void*);   // 0x0000000142B02010
unsigned char* GetInstance();   // 0x0000000142B78350

// 0x0000000142AE59F0
void sub_0000000142AE59F0(int nArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_142AE59F0 tLocal1;
    sub_0000000142AEA870(&tLocal1, pArg2);
    if (sub_0000000142AE9F10(&tLocal1, nullptr))
    {
        void* pLocal2;
        void* pLocal3 = &pLocal2;
        Object_1410907C0 tLocal4;
        void* pLocal5;
        sub_000000014179C840(&pLocal5, sub_0000000141094AE0(sub_00000001410907C0(&tLocal4, *(void**)sub_0000000141092920(pLocal3, pArg4))));
        if (sub_000000014152EAB0(&pLocal5))
        {
            Object_142AE59F0_1 tLocal6;
            void* pLocal7;
            sub_000000014153B680(&pLocal5, &pLocal7, sub_0000000141094AE0(sub_0000000141096820(&tLocal6, (void*)"GameComm", (void*)8)));
            if (sub_000000014152EA70(&pLocal7))
            {
                void* pLocal8 = sub_000000014110FC10(&tLocal1);
                int nLocal9 = sub_00000001417016E0(pLocal8, nArg3);
                void* pLocal10 = sub_0000000141119D10(sub_000000014110FC10(&tLocal1));
                int nLocal11 = nLocal9;
                Object_142AE59F0_2* pLocal12 = (Object_142AE59F0_2*)sub_0000000141775190(pLocal10, nLocal11);
                void* pLocal13;
                void* pLocal14;
                void* pLocal15;
                int nLocal16;
                int nLocal17;
                int nLocal18;
                if (pLocal12 && ((pLocal15 = sub_0000000141119D10(sub_000000014110FC10(&tLocal1)), (nLocal18 = nLocal9, sub_0000000142AFEF40(pLocal15, nLocal18))) || (pLocal14 = sub_0000000141119D10(sub_000000014110FC10(&tLocal1)), (nLocal17 = nLocal9, sub_0000000142AFEE60(pLocal14, nLocal17))) || (pLocal13 = sub_0000000141119D10(sub_000000014110FC10(&tLocal1)), (nLocal16 = nLocal9, sub_0000000142AFEED0(pLocal13, nLocal16)))) && sub_00000001403624E0(pArg5, (void*)"toolVisible"))
                    pLocal12->n29 = 0;
                else
                {
                    Object_142AE59F0_3 tLocal19;
                    Object_142AE59F0_3* pLocal20 = &tLocal19;
                    __stosb((unsigned char*)pLocal20, 0, 40);
                    void* pLocal21 = sub_0000000141119D10(sub_000000014110FC10(&tLocal1));
                    Object_142AE59F0_4 tLocal22;
                    sub_0000000142AFBE40(&pLocal7, &tLocal22, sub_0000000141092A10(pLocal20), &nArg1, &pLocal21, &nLocal9, &pArg5, &pArg6, &pArg7);
                    sub_0000000141094160(&tLocal22);
                }
                sub_0000000142AE5620(pArg2, nLocal9, nArg3);
                void* pLocal23 = sub_0000000141119D10(sub_000000014110FC10(&tLocal1));
                int nLocal24 = nLocal9;
                Object_142AE59F0_5* pLocal25 = (Object_142AE59F0_5*)sub_0000000142AFEDF0(pLocal23, nLocal24);
                if (pLocal25 && pLocal25->n28)
                    sub_0000000142B02010(sub_000000014106F6A0((Object_14106F6A0*)GetInstance()));
            }
        }
    }
    sub_0000000141066B20(&tLocal1);
}
