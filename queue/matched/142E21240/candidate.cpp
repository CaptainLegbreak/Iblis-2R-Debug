// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E21240;
struct Object_142E21240_1;
struct Object_142E21240_2;
struct Object_142E21240_3;
struct Object_142E21240_3
{
    void* _unk0x00[2];
};
struct Object_142E21240_2
{
    void* _unk0x00[2];
};
struct Object_142E21240_1
{
    void* _unk0x00[2];
};
struct Object_142E21240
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
void* sub_0000000141EA2470(void*, int);   // 0x0000000141EA2470
int sub_0000000141EA2DF0(void*);   // 0x0000000141EA2DF0
void* sub_0000000142DA4E20();   // 0x0000000142DA4E20
void* sub_0000000142DAABF0(void*, void*, void*);   // 0x0000000142DAABF0
void* sub_0000000142DAACB0(void*, void*, void*);   // 0x0000000142DAACB0
void* sub_0000000142DEE0C0(void*, void*);   // 0x0000000142DEE0C0
void* sub_0000000142DEE300(void*, void*);   // 0x0000000142DEE300
void* sub_0000000142E580A0(void*, void*);   // 0x0000000142E580A0
void sub_0000000142E581B0(void*, void*);   // 0x0000000142E581B0

// 0x0000000142E21240
void sub_0000000142E21240(void* pArg1, Object_142E21240* pArg2)
{
    unsigned char nLocal1;
    if (!pArg2)
    {
        unsigned char nLocal2;
        if (sub_0000000141A7AC00(sub_0000000142DA4E20(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::UpdateThread_UninstallFromMediumCollection", 195, (void*)"collection != null", (void*)"collection != null", (void*)"collection != null"))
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
    Object_142E21240_1 tLocal4;
    sub_0000000141B07F60(pArg2, &tLocal4);
    for (unsigned int nLocal5 = 0; nLocal5 < sub_0000000141EA2DF0(&tLocal4); ++nLocal5)
    {
        sub_0000000142E581B0(pArg1, sub_0000000141B06FE0(sub_0000000141EA2470(&tLocal4, nLocal5)));
    }
    Object_142E21240_2 tLocal6;
    sub_0000000142DEE0C0(&pArg2->n320, sub_0000000142DAABF0(&tLocal6, pArg1, (void*)sub_0000000142E580A0));
    Object_142E21240_3 tLocal7;
    sub_0000000142DEE300(&pArg2->n338, sub_0000000142DAACB0(&tLocal7, pArg1, (void*)sub_0000000142E581B0));
    sub_0000000141AF5B70(&tLocal4);
    sub_0000000141A9E040(&pLocal3);
}
