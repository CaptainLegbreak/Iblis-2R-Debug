// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E42FD0;
struct Object_142E42FD0_1;
struct Object_142E42FD0_2;
struct Object_142E42FD0_3;
struct Object_142E42FD0_4;
struct Object_142E42FD0_5;
struct Object_142E42FD0_5
{
    void* _unk0x00[2];
};
struct Object_142E42FD0_4
{
    void* _unk0x00[2];
};
struct Object_142E42FD0_3
{
    void* _unk0x00[2];
};
struct Object_142E42FD0_2
{
    void* _unk0x00[2];
};
struct Object_142E42FD0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142E42FD0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x200];
    unsigned char n209;                     // 0x209
    char _unk0x20A[0x6];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x87];
    unsigned char n298;                     // 0x298
    char _unk0x299[0xBF];
    unsigned char n358;                     // 0x358
    char _unk0x359[0x8F];
    unsigned char n3E8;                     // 0x3E8
    char _unk0x3E9[0x27];
    unsigned char n410;                     // 0x410
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142DA5380();   // 0x0000000142DA5380
void* sub_0000000142DA5390();   // 0x0000000142DA5390
void* sub_0000000142DA53A0();   // 0x0000000142DA53A0
void* sub_0000000142DA53B0();   // 0x0000000142DA53B0
void sub_0000000142DE1850(void*);   // 0x0000000142DE1850
void* sub_0000000142DE80E0(void*, void*);   // 0x0000000142DE80E0
bool sub_0000000142DFD560(void*);   // 0x0000000142DFD560
bool sub_0000000142DFD670(void*);   // 0x0000000142DFD670
bool sub_00000001431D5E30(void*, void*, void*, void*);   // 0x00000001431D5E30
void LaunchTasks(void*, void*, unsigned char);   // 0x00000001446AE590
bool sub_00000001446B0600(void*, void*);   // 0x00000001446B0600
bool sub_00000001446B1E20(void*, void*);   // 0x00000001446B1E20

// 0x0000000142E42FD0
bool sub_0000000142E42FD0(Object_142E42FD0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int* pLocal1 = (int*)(&pArg1->n210);
    if (!pArg1->n209)
    {
        if (!sub_0000000142DFD560(&pArg1->n410))
        {
            void* pLocal2;
            unsigned char nLocal3;
            if (!(pLocal2 = &pArg1->n410, sub_00000001446B1E20(pLocal2, &pArg1->n358)))
            {
                unsigned char nLocal4;
                if (sub_0000000141A7AC00(sub_0000000142DA5380(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStandardMeshPolicy>::_LaunchBillboardingTasks", 200, (void*)"m_BillboardingJobs.m_Exec_CopyField.SetupedAndAddExec(m_BB)", (void*)"m_BillboardingJobs.m_Exec_CopyField.SetupedAndAddExec(m_BB)", (void*)"m_BillboardingJobs.m_Exec_CopyField.SetupedAndAddExec(m_BB)"))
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
        if (*pLocal1 & 0x200 && !sub_0000000142DFD670(&pArg1->n3E8))
        {
            void* pLocal5;
            unsigned char nLocal6;
            if (!(pLocal5 = &pArg1->n3E8, sub_00000001446B0600(pLocal5, &pArg1->n358)))
            {
                unsigned char nLocal7;
                if (sub_0000000141A7AC00(sub_0000000142DA5390(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStandardMeshPolicy>::_LaunchBillboardingTasks", 205, (void*)"m_BillboardingJobs.m_Exec_Matrices.SetupedAndAddExec(m_BB)", (void*)"m_BillboardingJobs.m_Exec_Matrices.SetupedAndAddExec(m_BB)", (void*)"m_BillboardingJobs.m_Exec_Matrices.SetupedAndAddExec(m_BB)"))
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
        }
        void* pLocal8 = &pArg1->n08;
        void* pLocal9 = &pArg1->n298;
        Object_142E42FD0_1* pLocal10 = (Object_142E42FD0_1*)(&pArg1->n358);
        Object_142E42FD0_2 tLocal11;
        Object_142E42FD0_3 tLocal12;
        tLocal12 = *(Object_142E42FD0_3*)sub_0000000142DE80E0(pLocal9, &tLocal11);
        unsigned char nLocal13;
        if (!sub_00000001431D5E30(pLocal8, pArg2, &tLocal12, &pLocal10->n00))
        {
            unsigned char nLocal14;
            if (sub_0000000141A7AC00(sub_0000000142DA53A0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStandardMeshPolicy>::_LaunchBillboardingTasks", 208, (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, &m_BB)", (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, &m_BB)", (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, &m_BB)"))
            {
                __debugbreak();
                nLocal14 = 0;
            }
            else
                nLocal14 = 0;
            nLocal13 = nLocal14;
        }
        else
            nLocal13 = 1;
        bool bLocal15 = !nLocal13;
        sub_0000000142DE1850(&tLocal11);
        if (bLocal15)
            return false;
        void* pLocal16 = &pArg1->n358;
        LaunchTasks(pLocal16, pArg4, 1);
    }
    else
    {
        void* pLocal17 = &pArg1->n08;
        void* pLocal18 = &pArg1->n298;
        Object_142E42FD0_4 tLocal19;
        Object_142E42FD0_5 tLocal20;
        tLocal20 = *(Object_142E42FD0_5*)sub_0000000142DE80E0(pLocal18, &tLocal19);
        unsigned char nLocal21;
        if (!sub_00000001431D5E30(pLocal17, pArg2, &tLocal20, nullptr))
        {
            unsigned char nLocal22;
            if (sub_0000000141A7AC00(sub_0000000142DA53B0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStandardMeshPolicy>::_LaunchBillboardingTasks", 214, (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, static_cast<Drawers::CMesh_CPU*>(null))", (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, static_cast<Drawers::CMesh_CPU*>(null))", (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, static_cast<Drawers::CMesh_CPU*>(null))"))
            {
                __debugbreak();
                nLocal22 = 0;
            }
            else
                nLocal22 = 0;
            nLocal21 = nLocal22;
        }
        else
            nLocal21 = 1;
        bool bLocal23 = !nLocal21;
        sub_0000000142DE1850(&tLocal19);
        if (bLocal23)
            return false;
    }
    return true;
}
