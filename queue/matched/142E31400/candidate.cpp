// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E0C2C0;
struct Object_142E156B0_1;
struct Object_142E31400;
struct Object_142E31400_1;
struct Object_142E31400_2;
struct Object_142E31400_3;
struct Object_142E31400_4;
struct Object_142E31400_5;
struct Object_142E31400_6;
struct Object_142E31400_7;
struct Object_142E31400_8;
struct Object_142E31400_9;
struct Object_142E31400_10;
struct Object_142E31400_11;
struct Object_142E31400
{
    char _unk0x00[0x540];
    unsigned char n540;                 // 0x540
    char _unk0x541[0xF];
    unsigned char n550;                 // 0x550
    char _unk0x551[0x8B];
    int n5DC;                           // 0x5DC
    unsigned char n5E0;                 // 0x5E0
    char _unk0x5E1[0x107];
    unsigned char n6E8;                 // 0x6E8
};
struct Object_142E31400_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x4];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x2B];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                  // 0x58
};
struct Object_142E31400_2
{
    long long _unk0x00[2];
};
struct Object_142E31400_3
{
    void* _unk0x00[2];
};
struct Object_142E31400_4
{
    void* _unk0x00[2];
};
struct Object_142E31400_5
{
    void* _unk0x00[2];
};
struct Object_142E31400_6
{
    long long _unk0x00[3];
};
struct Object_142E31400_7
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x4];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x2B];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                  // 0x58
};
struct Object_142E31400_8
{
    void* _unk0x00[2];
};
struct Object_142E31400_9
{
    void* _unk0x00[2];
};
struct Object_142E31400_10
{
    void* _unk0x00[2];
};
struct Object_142E31400_11
{
    void* _unk0x00[2];
};

extern unsigned char g_000000014B022418;   // 0x000000014B022418
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs the result is used here
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
int sub_0000000141BCEA80(void*);   // 0x0000000141BCEA80
void* sub_0000000142551E00(void*, void*, void*);   // 0x0000000142551E00
void* sub_0000000142DA53D0();   // 0x0000000142DA53D0
void* sub_0000000142DA53E0();   // 0x0000000142DA53E0
void* sub_0000000142DA53F0();   // 0x0000000142DA53F0
void* sub_0000000142DB3D30(void*, void*);   // 0x0000000142DB3D30
void* sub_0000000142DD8A70(void*, void*);   // 0x0000000142DD8A70
void sub_0000000142DE17F0(void*);   // 0x0000000142DE17F0
void sub_0000000142DE1820(void*);   // 0x0000000142DE1820
void sub_0000000142DE1850(void*);   // 0x0000000142DE1850
void sub_0000000142DE18F0(void*);   // 0x0000000142DE18F0
void* sub_0000000142DE8380(void*, void*);   // 0x0000000142DE8380
void sub_0000000142DE83E0(void*, void*);   // 0x0000000142DE83E0
int sub_0000000142DF6D20(void*);   // 0x0000000142DF6D20
int sub_0000000142DF7070(void*);   // 0x0000000142DF7070
void* sub_0000000142E0C2C0(Object_142E0C2C0*);   // 0x0000000142E0C2C0
void* sub_0000000142E156B0(void*, Object_142E156B0_1*);   // 0x0000000142E156B0
void* sub_0000000142E22990(void*, void*);   // 0x0000000142E22990

// 0x0000000142E31400
bool sub_0000000142E31400(Object_142E31400* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg1->n6E8)
    {
        int nLocal1;
        if (!(!sub_0000000141A459A0(sub_0000000142E156B0(pArg3, (Object_142E156B0_1*)(&nLocal1))) ? (sub_0000000141A7AC00(sub_0000000142DA53D0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornUberPolicy>::_GatherDrawCalls", 241, (void*)"outDrawCalls.PushBack().Valid()", (void*)"outDrawCalls.PushBack().Valid()", (void*)"outDrawCalls.PushBack().Valid()") ? (__debugbreak(), false) : false) : true))
        {
            return false;
        }
        Object_142E31400_1* pLocal2 = (Object_142E31400_1*)sub_0000000142E0C2C0((Object_142E0C2C0*)pArg3);
        pLocal2->p08 = pArg1;
        pLocal2->n10 = 2;
        void* pLocal3 = &pArg1->n540;
        Object_142E31400_3 tLocal4;
        Object_142E31400_4 tLocal5;
        *(Object_142E31400_2*)(&pLocal2->n48) = *(Object_142E31400_2*)sub_0000000142DB3D30(&tLocal4, sub_0000000142E22990(pLocal3, &tLocal5));
        sub_0000000142DE1820(&tLocal4);
        sub_0000000142DE1850(&tLocal5);
        void* pLocal6 = &pArg1->n550;
        Object_142E31400_5 tLocal7;
        sub_0000000142DE83E0(pLocal6, &tLocal7);
        *(Object_142E31400_2*)(&pLocal2->n58) = *(Object_142E31400_2*)(&tLocal7);
        sub_0000000142DE17F0(&tLocal7);
        pLocal2->n14 = pArg1->n5DC;
        *(Object_142E31400_6*)(&pLocal2->n1C) = *(Object_142E31400_6*)(&pArg1->n5E0);
    }
    else
    {
        unsigned int nLocal8 = sub_0000000142DF7070(pArg2);
        unsigned int nLocal9 = 0;
        for (; nLocal9 < nLocal8; ++nLocal9)
        {
            int nLocal11;
            int nLocal12;
            int nLocal10;
            if (!(!sub_0000000141A459A0(sub_0000000142E156B0(pArg3, (Object_142E156B0_1*)(&nLocal10))) ? (sub_0000000141A7AC00(sub_0000000142DA53E0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornUberPolicy>::_GatherDrawCalls", 257, (void*)"outDrawCalls.PushBack().Valid()", (void*)"outDrawCalls.PushBack().Valid()", (void*)"outDrawCalls.PushBack().Valid()") ? (__debugbreak(), false) : false) : true) || (nLocal11 = 1 << nLocal9, !(!sub_0000000141A459A0(sub_0000000142551E00(pArg4, &nLocal12, &nLocal11)) ? (sub_0000000141A7AC00(sub_0000000142DA53F0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornUberPolicy>::_GatherDrawCalls", 258, (void*)"outViewMasks.PushBack(1U << iView).Valid()", (void*)"outViewMasks.PushBack(1U << iView).Valid()", (void*)"outViewMasks.PushBack(1U << iView).Valid()") ? (__debugbreak(), false) : false) : true)))
            {
                return false;
            }
            do
            {
                if (!g_000000014B022418 && sub_0000000142DF6D20(pArg3) != sub_0000000141BCEA80(pArg4))
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornUberPolicy>::_GatherDrawCalls", 260, (void*)"outDrawCalls.Count() == outViewMasks.Count()", (void*)"outDrawCalls.Count() == outViewMasks.Count()", (void*)"outDrawCalls.Count() == outViewMasks.Count()"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B022418 = 1;
                    }
                }
            } while (false);
            Object_142E31400_7* pLocal13 = (Object_142E31400_7*)sub_0000000142E0C2C0((Object_142E0C2C0*)pArg3);
            pLocal13->p08 = pArg1;
            pLocal13->n10 = 2;
            void* pLocal14 = &pArg1->n540;
            Object_142E31400_9 tLocal16;
            Object_142E31400_8 tLocal15;
            *(Object_142E31400_2*)(&pLocal13->n48) = *(Object_142E31400_2*)sub_0000000142DB3D30(&tLocal15, sub_0000000142E22990(pLocal14, &tLocal16));
            sub_0000000142DE1820(&tLocal15);
            sub_0000000142DE1850(&tLocal16);
            void* pLocal17 = &pArg1->n550;
            Object_142E31400_10 tLocal18;
            Object_142E31400_11 tLocal19;
            sub_0000000142DD8A70(&tLocal18, sub_0000000142DE8380(pLocal17, &tLocal19));
            *(Object_142E31400_2*)(&pLocal13->n58) = *(Object_142E31400_2*)(&tLocal18);
            sub_0000000142DE17F0(&tLocal18);
            sub_0000000142DE18F0(&tLocal19);
            pLocal13->n14 = pArg1->n5DC;
            *(Object_142E31400_6*)(&pLocal13->n1C) = *(Object_142E31400_6*)(&pArg1->n5E0);
        }
    }
    return true;
}
