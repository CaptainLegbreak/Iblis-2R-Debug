// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E21020;
struct Object_142E21020_1;
struct Object_142E21020_2;
struct Object_142E21020_3;
struct Object_142E21020_4;
struct Object_142E21020_4
{
    void* _unk0x00[2];
};
struct Object_142E21020_3
{
    void* _unk0x00[2];
};
struct Object_142E21020_2
{
    void* _unk0x00[2];
};
struct Object_142E21020_1
{
    void* _unk0x00[2];
};
struct Object_142E21020
{
    char _unk0x00[0x320];
    unsigned char n320;                     // 0x320
    char _unk0x321[0x17];
    unsigned char n338;                     // 0x338
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000141A9DC80(void*, void*);   // 0x0000000141A9DC80
void sub_0000000141A9E040(void*);   // 0x0000000141A9E040
void sub_0000000141AF5B70(void*);   // 0x0000000141AF5B70
void* sub_0000000141B06FE0(void*);   // 0x0000000141B06FE0
void* sub_0000000141B07F40(void*);   // 0x0000000141B07F40
void* sub_0000000141B07F60(void*, void*);   // 0x0000000141B07F60
void* sub_0000000141CBC880(void*, void*);   // 0x0000000141CBC880
void* sub_0000000141EA2470(void*, int);   // 0x0000000141EA2470
int sub_0000000141EA2DF0(void*);   // 0x0000000141EA2DF0
void* sub_0000000142DA4E10();   // 0x0000000142DA4E10
void* sub_0000000142DAABB0(void*, void*, void*);   // 0x0000000142DAABB0
void* sub_0000000142DAABF0(void*, void*, void*);   // 0x0000000142DAABF0
void* sub_0000000142DAACB0(void*, void*, void*);   // 0x0000000142DAACB0
void* sub_0000000142DEDCC0(void*, void*);   // 0x0000000142DEDCC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142DEDEC0(void*, void*);   // 0x0000000142DEDEC0
void sub_0000000142DEE5D0();   // 0x0000000142DEE5D0
void* sub_0000000142E580A0(void*, void*);   // 0x0000000142E580A0
void sub_0000000142E581B0(void*, void*);   // 0x0000000142E581B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142E21020
void sub_0000000142E21020(void* pArg1, Object_142E21020* pArg2)
{
    unsigned char nLocal1;
    if (!pArg2)
    {
        unsigned char nLocal2;
        if (sub_0000000141A7AC00(sub_0000000142DA4E10(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::UpdateThread_InstallToMediumCollection", 174, (void*)"collection != null", (void*)"collection != null", (void*)"collection != null"))
        {
            __debugbreak();
            nLocal2 = 0;
        }
        else
            nLocal2 = 0;
        nLocal1 = nLocal2;
    }
    else
        nLocal1 = 1;
    if (!nLocal1)
        return;
    void* pLocal3;
    sub_0000000141A9DC80(&pLocal3, sub_0000000141B07F40(pArg2));
    Object_142E21020_1 tLocal4;
    sub_0000000142DEDCC0(&pArg2->n320, sub_0000000142DAABF0(&tLocal4, pArg1, (void*)sub_0000000142E580A0));
    Object_142E21020_2 tLocal5;
    sub_0000000142DEDEC0(&pArg2->n338, sub_0000000142DAACB0(&tLocal5, pArg1, (void*)sub_0000000142E581B0));
    Object_142E21020_3 tLocal6;
    sub_0000000141CBC880(pArg2, sub_0000000142DAABB0(&tLocal6, pArg1, (void*)sub_0000000142DEE5D0));
    Object_142E21020_4 tLocal7;
    sub_0000000141B07F60(pArg2, &tLocal7);
    for (unsigned int nLocal8 = 0; nLocal8 < sub_0000000141EA2DF0(&tLocal7); ++nLocal8)
    {
        sub_0000000142E580A0(pArg1, sub_0000000141B06FE0(sub_0000000141EA2470(&tLocal7, nLocal8)));
    }
    sub_0000000141AF5B70(&tLocal7);
    sub_0000000141A9E040(&pLocal3);
}
