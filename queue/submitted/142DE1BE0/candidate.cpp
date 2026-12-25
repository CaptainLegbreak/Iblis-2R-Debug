// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE1BE0;
struct Object_142DE1BE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xE];
    unsigned char n2F;                      // 0x2F
};

extern unsigned char g_000000014B0224AD;   // 0x000000014B0224AD
int sub_0000000141A35DA0(void*, void*, int, void*, void*, void*, ...);   // 0x0000000141A35DA0
bool sub_0000000141B46BD0(void*);   // 0x0000000141B46BD0
void sub_0000000142DE18B0(void*);   // 0x0000000142DE18B0
void sub_0000000142DE18D0(void*);   // 0x0000000142DE18D0
void sub_0000000142DE2220(void*);   // 0x0000000142DE2220
void sub_0000000142DE2260(void*);   // 0x0000000142DE2260
void* sub_0000000142DE76C0(void*, int);   // 0x0000000142DE76C0
int sub_0000000142DF70D0(void*);   // 0x0000000142DF70D0

// 0x0000000142DE1BE0
void sub_0000000142DE1BE0(Object_142DE1BE0* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < sub_0000000142DF70D0(&pArg1->n10); ++nLocal1)
    {
        do
        {
            void* pLocal2;
            if (!g_000000014B0224AD && sub_0000000141B46BD0((pLocal2 = &pArg1->n10, sub_0000000142DE76C0(pLocal2, nLocal1))))
            {
                switch (sub_0000000141A35DA0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_data.h", (void*)"PopcornFX::TParticleCollectedFrameToRenderPool<3>::~TParticleCollectedFrameToRenderPool", 125, (void*)"!m_SlotUsed[i].Load()", (void*)"!m_SlotUsed[i].Load()", (void*)"You must release all frames before deleting pool"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B0224AD = 1;
                }
            }
        } while (0);
    }
    sub_0000000142DE2220(&pArg1->n2F);
    sub_0000000142DE2260(&pArg1->n20);
    sub_0000000142DE18D0(&pArg1->n10);
    sub_0000000142DE18B0(&pArg1->n00);
}
