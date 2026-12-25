// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E12F90;
struct Object_142E53D90;
struct Object_142E53D90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x380];
    unsigned char n389;                     // 0x389
    char _unk0x38A[0x6];
    unsigned char n390;                     // 0x390
    char _unk0x391[0x147];
    unsigned char n4D8;                     // 0x4D8
    char _unk0x4D9[0x8F];
    unsigned char n568;                     // 0x568
    char _unk0x569[0x27];
    unsigned char n590;                     // 0x590
    char _unk0x591[0x1F];
    unsigned char n5B0;                     // 0x5B0
    char _unk0x5B1[0x7];
    void* p5B8;                             // 0x5B8
};

extern unsigned char g_000000014B02242D;   // 0x000000014B02242D
extern unsigned char g_000000014B02242E;   // 0x000000014B02242E
extern unsigned char g_000000014B02242F;   // 0x000000014B02242F
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142DA5360();   // 0x0000000142DA5360
void* sub_0000000142DA5370();   // 0x0000000142DA5370
void* sub_0000000142DF50B0(void*);   // 0x0000000142DF50B0
void* sub_0000000142DF50D0(void*);   // 0x0000000142DF50D0
bool sub_0000000142DFD670(void*);   // 0x0000000142DFD670
int sub_0000000142E12F90(Object_142E12F90*);   // 0x0000000142E12F90
int sub_0000000142E1FCE0(void*);   // 0x0000000142E1FCE0
bool sub_0000000142E21C40(void*);   // 0x0000000142E21C40
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000142E22160(void*);   // 0x0000000142E22160
bool sub_000000014318AFD0(void*, void*, void*, void*, void*);   // 0x000000014318AFD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142E53D90
bool sub_0000000142E53D90(Object_142E53D90* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n390;
    if (pArg1->n389)
    {
        void* pLocal2;
        unsigned char nLocal3;
        if (!(pLocal2 = &pArg1->n08, sub_000000014318AFD0(pLocal2, pArg2, pArg3, nullptr, pLocal1)))
        {
            unsigned char nLocal4;
            if (sub_0000000141A7AC00(sub_0000000142DA5360(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStencilPolicy>::_MapBuffers", 156, (void*)"_BillboardingBatchPolicy::MapBuffers(ctx, views, static_cast<SMeshBatchJobs*>(null), toGenerate)", (void*)"_BillboardingBatchPolicy::MapBuffers(ctx, views, static_cast<SMeshBatchJobs*>(null), toGenerate)", (void*)"_BillboardingBatchPolicy::MapBuffers(ctx, views, static_cast<SMeshBatchJobs*>(null), toGenerate)"))
            {
                __debugbreak();
                nLocal4 = 0;
            }
            else
                nLocal4 = 0;
            nLocal3 = nLocal4;
        }
        else
            nLocal3 = 1;
        if (!nLocal3)
            return false;
    }
    else
    {
        sub_0000000142DF50D0(&pArg1->n568);
        sub_0000000142DF50B0(&pArg1->n590);
        pArg1->n5B0 = 0;
        pArg1->p5B8 = &pArg1->n4D8;
        void* pLocal5 = &pArg1->n08;
        unsigned char nLocal6;
        if (!sub_000000014318AFD0(pLocal5, pArg2, pArg3, &pArg1->n568, pLocal1))
        {
            unsigned char nLocal7;
            if (sub_0000000141A7AC00(sub_0000000142DA5370(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStencilPolicy>::_MapBuffers", 168, (void*)"_BillboardingBatchPolicy::MapBuffers(ctx, views, &m_BillboardingJobs, toGenerate)", (void*)"_BillboardingBatchPolicy::MapBuffers(ctx, views, &m_BillboardingJobs, toGenerate)", (void*)"_BillboardingBatchPolicy::MapBuffers(ctx, views, &m_BillboardingJobs, toGenerate)"))
            {
                __debugbreak();
                nLocal7 = 0;
            }
            else
                nLocal7 = 0;
            nLocal6 = nLocal7;
        }
        else
            nLocal6 = 1;
        if (!nLocal6)
            return false;
        do
        {
            if (!g_000000014B02242D && !sub_0000000142E22160(&pArg1->n568))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStencilPolicy>::_MapBuffers", 172, (void*)"m_BillboardingJobs.m_Exec_Matrices.Valid()", (void*)"m_BillboardingJobs.m_Exec_Matrices.Valid()", (void*)"m_BillboardingJobs.m_Exec_Matrices.Valid()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B02242D = 1;
                }
            }
        } while (0);
        do
        {
            if (!g_000000014B02242E && !sub_0000000142E21C40(&pArg1->n590))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStencilPolicy>::_MapBuffers", 173, (void*)"m_BillboardingJobs.m_Exec_CopyField.Valid()", (void*)"m_BillboardingJobs.m_Exec_CopyField.Valid()", (void*)"m_BillboardingJobs.m_Exec_CopyField.Valid()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B02242E = 1;
                }
            }
        } while (0);
        if (pArg1->n5B0)
        {
        }
        else
        {
            do
            {
                if (!g_000000014B02242F && !sub_0000000142DFD670(&pArg1->n568) && (unsigned int)sub_0000000142E1FCE0(&pArg1->n4D8) > sub_0000000142E12F90((Object_142E12F90*)(&pArg1->n568)))
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStencilPolicy>::_MapBuffers", 182, (void*)"m_BillboardingJobs.m_Exec_Matrices.Empty() || m_BB.TotalParticleCount() <= m_BillboardingJobs.m_Exec_Matrices.MaxWriteCount()", (void*)"m_BillboardingJobs.m_Exec_Matrices.Empty() || m_BB.TotalParticleCount() <= m_BillboardingJobs.m_Exec_Matrices.MaxWriteCount()", (void*)"m_BillboardingJobs.m_Exec_Matrices.Empty() || m_BB.TotalParticleCount() <= m_BillboardingJobs.m_Exec_Matrices.MaxWriteCount()"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B02242F = 1;
                    }
                }
            } while (0);
        }
    }
    return true;
}
