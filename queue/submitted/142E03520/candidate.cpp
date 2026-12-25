// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E03520;
struct Object_142E03520_1;
struct Object_142E03520_10;
struct Object_142E03520_2;
struct Object_142E03520_3;
struct Object_142E03520_4;
struct Object_142E03520_5;
struct Object_142E03520_6;
struct Object_142E03520_7;
struct Object_142E03520_8;
struct Object_142E03520_9;
struct Object_142E03520_10
{
    char _unk0x00[0x10];
};
struct Object_142E03520_9
{
    char _unk0x00[0x10];
};
struct Object_142E03520_8
{
    char _unk0x00[0x10];
};
struct Object_142E03520_7
{
    char _unk0x00[0x10];
};
struct Object_142E03520_6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2(void*, void*, void*, void*, void*, int);
    virtual void Slot3(void*, void*);
    virtual void Slot4(void*);
};
struct Object_142E03520_5
{
    char _unk0x00[0x10];
};
struct Object_142E03520_4
{
    char _unk0x00[0x10];
};
struct Object_142E03520_3
{
    char _unk0x00[0x51C];
    int n51C;                               // 0x51C
};
struct Object_142E03520_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    Object_142E03520_3* p28;                // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x6F];
    unsigned char nA0;                      // 0xA0
    unsigned char nA1;                      // 0xA1
    char _unk0xA2[0x6];
    Object_142E03520_6 tA8;                 // 0xA8
    char _unk0xB0[0x78];
    int n128;                               // 0x128
};
struct Object_142E03520_1
{
    char _unk0x00[0x10];
};
struct Object_142E03520
{
    char _unk0x00[0x10];
};

extern char g_0000000149A676F8[];   // 0x0000000149A676F8
extern char g_0000000149A67720[];   // 0x0000000149A67720
extern char g_0000000149A67748[];   // 0x0000000149A67748
extern char g_0000000149A67770[];   // 0x0000000149A67770
extern unsigned char g_000000014B021FF4;   // 0x000000014B021FF4
extern unsigned char g_000000014B021FF5;   // 0x000000014B021FF5
extern unsigned char g_000000014B021FF6;   // 0x000000014B021FF6
extern unsigned char g_000000014B021FF7;   // 0x000000014B021FF7
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void sub_0000000141A61D30(void*);   // 0x0000000141A61D30
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
bool sub_0000000141A7AC90(void*, void*, void*, int, void*, void*, void*, ...);   // 0x0000000141A7AC90
void Lock(void*);   // 0x0000000141AA0400
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
int sub_0000000142D9DDB0(int);   // 0x0000000142D9DDB0
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
void* sub_0000000142DA5080();   // 0x0000000142DA5080
void* sub_0000000142DA5090();   // 0x0000000142DA5090
void sub_0000000142E1D0D0(void*, void*);   // 0x0000000142E1D0D0

// 0x0000000142E03520
bool GenerateDrawCalls(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, unsigned int nArg6)
{
    if (nArg6 & 1)
    {
        Object_142E03520 tLocal1;
        static int s_n149A67714 = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"FrameCollector::GenerateDrawCalls - Lock"));
        Object_142E03520_1 tLocal2;
        sub_000000014033A3B0(&tLocal2, g_0000000149A676F8, 1);
        Lock(&((Object_142E03520_2*)pArg1)->n30);
        if (!((Object_142E03520_2*)pArg1)->p28)
        {
            ((Object_142E03520_2*)pArg1)->n128 = 0;
            sub_0000000141A61D30(&((Object_142E03520_2*)pArg1)->n30);
            bool bLocal3 = false;
            sub_000000014033AAB0(&tLocal2);
            return bLocal3;
        }
        sub_000000014033AAB0(&tLocal2);
    }
    do
    {
        if (!g_000000014B021FF4 && (nArg6 == 0 || nArg6 >= 512))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::GenerateDrawCalls", 439, (void*)"generateDrawCallsStepsMask != 0 && generateDrawCallsStepsMask < (1U << __Max_Steps)", (void*)"generateDrawCallsStepsMask != 0 && generateDrawCallsStepsMask < (1U << __Max_Steps)", (void*)"generateDrawCallsStepsMask != 0 && generateDrawCallsStepsMask < (1U << __Max_Steps)"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021FF4 = 1;
            }
        }
    } while (0);
    do
    {
        if (!g_000000014B021FF5 && nArg6 & ((Object_142E03520_2*)pArg1)->n128)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::GenerateDrawCalls", 441, (void*)"(generateDrawCallsStepsMask & m_GenDrawCallsSteps) == 0", (void*)"(generateDrawCallsStepsMask & m_GenDrawCallsSteps) == 0", (void*)"(generateDrawCallsStepsMask & m_GenDrawCallsSteps) == 0"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021FF5 = 1;
            }
        }
    } while (0);
    int nLocal4 = sub_0000000142D9DDB0(~nArg6 + 1 & nArg6);
    int nLocal5 = sub_0000000142D9DDB0(((Object_142E03520_2*)pArg1)->n128);
    do
    {
        if (!g_000000014B021FF6 && (nLocal4 != 0 || nLocal5 != 0) && nLocal4 != nLocal5 + 1)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::GenerateDrawCalls", 456, (void*)"(startIdx == 0 && alreadyGenStepsLastIdx == 0) || startIdx == alreadyGenStepsLastIdx + 1", (void*)"(startIdx == 0 && alreadyGenStepsLastIdx == 0) || startIdx == alreadyGenStepsLastIdx + 1", (void*)"(startIdx == 0 && alreadyGenStepsLastIdx == 0) || startIdx == alreadyGenStepsLastIdx + 1"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021FF6 = 1;
            }
        }
    } while (0);
    int nLocal6 = nArg6 >> nLocal4;
    int nLocal7 = sub_0000000142D9DDB0(nLocal6 + 1 & ~nLocal6);
    int nLocal8 = (unsigned int)-1 >> 32 - nLocal7 << nLocal4;
    do
    {
        if (!g_000000014B021FF7 && nArg6 != nLocal8)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::GenerateDrawCalls", 456, (void*)"generateDrawCallsStepsMask == bitMaskRange", (void*)"generateDrawCallsStepsMask == bitMaskRange", (void*)"generateDrawCallsStepsMask == bitMaskRange"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021FF7 = 1;
            }
        }
    } while (0);
    ((Object_142E03520_2*)pArg1)->n128 = ((Object_142E03520_2*)pArg1)->n128 | nArg6;
    if (nArg6 & 2)
    {
        Object_142E03520_4 tLocal9;
        static int s_n149A6773C = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal9, (void*)"FrameCollector::GenerateDrawCalls - Tick & Clear"));
        Object_142E03520_5 tLocal10;
        sub_000000014033A3B0(&tLocal10, g_0000000149A67720, 1);
        if (((Object_142E03520_2*)pArg1)->nA0)
        {
            unsigned char nLocal11;
            if (!pArg3)
            {
                unsigned char nLocal12;
                if (sub_0000000141A7AC90(sub_0000000142DA5080(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::GenerateDrawCalls", 468, (void*)"views != null", (void*)"views != null", (void*)"TFrameCollector requires a valid set of views"))
                {
                    __debugbreak();
                    nLocal12 = 0;
                }
                else
                    nLocal12 = 0;
                nLocal11 = nLocal12;
            }
            else
                nLocal11 = 1;
            if (!nLocal11)
            {
                ((Object_142E03520_2*)pArg1)->n128 = 0;
                sub_0000000141A61D30(&((Object_142E03520_2*)pArg1)->n30);
                bool bLocal13 = false;
                sub_000000014033AAB0(&tLocal10);
                return bLocal13;
            }
            (&((Object_142E03520_2*)pArg1)->tA8)->Slot3(pArg2, pArg3);
        }
        if (((Object_142E03520_2*)pArg1)->nA1)
            ((Object_142E03520_2*)pArg1)->nA0 = 1;
        if (((Object_142E03520_2*)pArg1)->nA0)
        {
            unsigned char nLocal14;
            if (!pArg2)
            {
                unsigned char nLocal15;
                if (sub_0000000141A7AC00(sub_0000000142DA5090(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::GenerateDrawCalls", 482, (void*)"ctx != null", (void*)"ctx != null", (void*)"ctx != null"))
                {
                    __debugbreak();
                    nLocal15 = 0;
                }
                else
                    nLocal15 = 0;
                nLocal14 = nLocal15;
            }
            else
                nLocal14 = 1;
            if (!nLocal14)
            {
                ((Object_142E03520_2*)pArg1)->n128 = 0;
                sub_0000000141A61D30(&((Object_142E03520_2*)pArg1)->n30);
                bool bLocal16 = false;
                sub_000000014033AAB0(&tLocal10);
                return bLocal16;
            }
            (&((Object_142E03520_2*)pArg1)->tA8)->Slot4(pArg2);
        }
        else
            nArg6 ^= 2;
        sub_000000014033AAB0(&tLocal10);
    }
    if (nArg6 & 0xFE)
    {
        Object_142E03520_7 tLocal17;
        static int s_n149A67764 = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal17, (void*)"FrameCollector::GenerateDrawCalls - Batch steps"));
        Object_142E03520_8 tLocal18;
        sub_000000014033A3B0(&tLocal18, g_0000000149A67748, 1);
        ++((Object_142E03520_2*)pArg1)->p28->n51C;
        if (!(&((Object_142E03520_2*)pArg1)->tA8)->Slot2(((Object_142E03520_2*)pArg1)->p28, ((Object_142E03520_2*)pArg1)->p08, pArg2, pArg3, pArg4, nArg6))
        {
            ((Object_142E03520_2*)pArg1)->n128 = 0;
            sub_0000000141A61D30(&((Object_142E03520_2*)pArg1)->n30);
            bool bLocal19 = false;
            sub_000000014033AAB0(&tLocal18);
            return bLocal19;
        }
        sub_000000014033AAB0(&tLocal18);
    }
    if (((Object_142E03520_2*)pArg1)->n128 == 511)
    {
        ((Object_142E03520_2*)pArg1)->n128 = 0;
        ((Object_142E03520_2*)pArg1)->nA0 = 0;
    }
    if (nArg6 & 0x100)
    {
        Object_142E03520_9 tLocal20;
        static int s_n149A6778C = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal20, (void*)"FrameCollector::GenerateDrawCalls - Unlock"));
        Object_142E03520_10 tLocal21;
        sub_000000014033A3B0(&tLocal21, g_0000000149A67770, 1);
        if (nArg5)
        {
            void* pLocal22 = ((Object_142E03520_2*)pArg1)->p18;
            sub_0000000142E1D0D0(pLocal22, &((Object_142E03520_2*)pArg1)->p28);
            ((Object_142E03520_2*)pArg1)->p28 = nullptr;
        }
        sub_0000000141A61D30(&((Object_142E03520_2*)pArg1)->n30);
        sub_000000014033AAB0(&tLocal21);
    }
    return true;
}
