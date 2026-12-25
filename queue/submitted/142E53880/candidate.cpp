// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E12F90;
struct Object_142E53880;
struct Object_142E53880
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x200];
    unsigned char n209;                     // 0x209
    char _unk0x20A[0x6];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x147];
    unsigned char n358;                     // 0x358
    char _unk0x359[0x8F];
    unsigned char n3E8;                     // 0x3E8
    char _unk0x3E9[0x27];
    unsigned char n410;                     // 0x410
    char _unk0x411[0x1F];
    unsigned char n430;                     // 0x430
    char _unk0x431[0x7];
    void* p438;                             // 0x438
};

extern unsigned char g_000000014B022421;   // 0x000000014B022421
extern unsigned char g_000000014B022422;   // 0x000000014B022422
extern unsigned char g_000000014B022423;   // 0x000000014B022423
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
bool sub_0000000142E22160(void*);   // 0x0000000142E22160
bool sub_00000001431D5840(void*, void*, void*, void*, void*);   // 0x00000001431D5840

// 0x0000000142E53880
bool sub_0000000142E53880(Object_142E53880* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n210;
    if (pArg1->n209)
    {
        void* pLocal2;
        unsigned char nLocal3;
        if (!(pLocal2 = &pArg1->n08, sub_00000001431D5840(pLocal2, pArg2, pArg3, nullptr, pLocal1)))
        {
            unsigned char nLocal4;
            if (sub_0000000141A7AC00(sub_0000000142DA5360(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStandardMeshPolicy>::_MapBuffers", 156, (void*)"_BillboardingBatchPolicy::MapBuffers(ctx, views, static_cast<SMeshBatchJobs*>(null), toGenerate)", (void*)"_BillboardingBatchPolicy::MapBuffers(ctx, views, static_cast<SMeshBatchJobs*>(null), toGenerate)", (void*)"_BillboardingBatchPolicy::MapBuffers(ctx, views, static_cast<SMeshBatchJobs*>(null), toGenerate)"))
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
        sub_0000000142DF50D0(&pArg1->n3E8);
        sub_0000000142DF50B0(&pArg1->n410);
        pArg1->n430 = 0;
        pArg1->p438 = &pArg1->n358;
        void* pLocal5 = &pArg1->n08;
        unsigned char nLocal6;
        if (!sub_00000001431D5840(pLocal5, pArg2, pArg3, &pArg1->n3E8, pLocal1))
        {
            unsigned char nLocal7;
            if (sub_0000000141A7AC00(sub_0000000142DA5370(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStandardMeshPolicy>::_MapBuffers", 168, (void*)"_BillboardingBatchPolicy::MapBuffers(ctx, views, &m_BillboardingJobs, toGenerate)", (void*)"_BillboardingBatchPolicy::MapBuffers(ctx, views, &m_BillboardingJobs, toGenerate)", (void*)"_BillboardingBatchPolicy::MapBuffers(ctx, views, &m_BillboardingJobs, toGenerate)"))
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
            if (!g_000000014B022421 && !sub_0000000142E22160(&pArg1->n3E8))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStandardMeshPolicy>::_MapBuffers", 172, (void*)"m_BillboardingJobs.m_Exec_Matrices.Valid()", (void*)"m_BillboardingJobs.m_Exec_Matrices.Valid()", (void*)"m_BillboardingJobs.m_Exec_Matrices.Valid()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B022421 = 1;
                }
            }
        } while (0);
        do
        {
            if (!g_000000014B022422 && !sub_0000000142E21C40(&pArg1->n410))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStandardMeshPolicy>::_MapBuffers", 173, (void*)"m_BillboardingJobs.m_Exec_CopyField.Valid()", (void*)"m_BillboardingJobs.m_Exec_CopyField.Valid()", (void*)"m_BillboardingJobs.m_Exec_CopyField.Valid()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B022422 = 1;
                }
            }
        } while (0);
        if (pArg1->n430)
        {
        }
        else
        {
            do
            {
                if (!g_000000014B022423 && !sub_0000000142DFD670(&pArg1->n3E8) && (unsigned int)sub_0000000142E1FCE0(&pArg1->n358) > sub_0000000142E12F90((Object_142E12F90*)(&pArg1->n3E8)))
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStandardMeshPolicy>::_MapBuffers", 182, (void*)"m_BillboardingJobs.m_Exec_Matrices.Empty() || m_BB.TotalParticleCount() <= m_BillboardingJobs.m_Exec_Matrices.MaxWriteCount()", (void*)"m_BillboardingJobs.m_Exec_Matrices.Empty() || m_BB.TotalParticleCount() <= m_BillboardingJobs.m_Exec_Matrices.MaxWriteCount()", (void*)"m_BillboardingJobs.m_Exec_Matrices.Empty() || m_BB.TotalParticleCount() <= m_BillboardingJobs.m_Exec_Matrices.MaxWriteCount()"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B022423 = 1;
                    }
                }
            } while (0);
        }
    }
    return true;
}
