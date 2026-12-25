// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FDE5B0;
struct Object_142FDE5B0
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};

extern unsigned char g_000000014B024836;   // 0x000000014B024836
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs its result is used here
int sub_0000000141ACBEE0(void*);   // 0x0000000141ACBEE0

// 0x0000000142FDE5B0
int sub_0000000142FDE5B0(Object_142FDE5B0* pArg1)
{
    do
    {
        if (!g_000000014B024836 && !pArg1->p40)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_particles\\include\\ps_effect.impl.h", (void*)"PopcornFX::CParticleEffectInstance::GetAttributeCount", 83, (void*)"m_ParentEffect != null", (void*)"m_ParentEffect != null", (void*)"m_ParentEffect != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B024836 = 1;
            }
        }
    } while (0);
    return sub_0000000141ACBEE0(pArg1->p40);
}
