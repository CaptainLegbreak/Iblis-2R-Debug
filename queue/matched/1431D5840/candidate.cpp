// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431D5840;
struct Object_1431D5840_1;
struct Object_1431D5840_2;
struct Object_1431D5840_3;
struct Object_1431D5840_4;
struct Object_1431D5840_5;
struct Object_1431D5840_6;
struct Object_1431D5840_7;
struct Object_1431D5840_8;
struct Object_1431D5840_9;
struct Object_1431D5840_9
{
    void* _unk0x00[2];
};
struct Object_1431D5840_8
{
    void* _unk0x00[2];
};
struct Object_1431D5840_7
{
    void* _unk0x00[3];
};
struct Object_1431D5840_6
{
    void* _unk0x00[2];
};
struct Object_1431D5840_5
{
    void* _unk0x00[2];
};
struct Object_1431D5840_4
{
    void* _unk0x00[2];
};
struct Object_1431D5840_3
{
    void* _unk0x00[2];
};
struct Object_1431D5840_2
{
    char _unk0x00[0x40];
};
struct Object_1431D5840_1
{
    char _unk0x00[0x28];
    Object_1431D5840_9 t28;                 // 0x28
    char _unk0x38[0x10];
    int n48;                                // 0x48
    char _unk0x4C[0x24];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x14F];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x17];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0xF];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0xF];
    unsigned char n1F8;                     // 0x1F8
};
struct Object_1431D5840
{
    char _unk0x00[0x10];
    Object_1431D5840_8 t10;                 // 0x10
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000141AAF250(void*, int);   // 0x0000000141AAF250
int sub_0000000141AAF760(void*);   // 0x0000000141AAF760
void sub_0000000142519730(void*);   // 0x0000000142519730
void sub_0000000142DE22E0(void*);   // 0x0000000142DE22E0
void sub_0000000142DE2340(void*);   // 0x0000000142DE2340
bool sub_000000014318C6F0(void*, void*, void*);   // 0x000000014318C6F0
void* sub_0000000143190930(void*, void*, int);   // 0x0000000143190930
void* sub_0000000143190A50(void*, void*);   // 0x0000000143190A50
void sub_00000001431916D0(void*);   // 0x00000001431916D0
void* sub_0000000143191EB0(void*, void*);   // 0x0000000143191EB0
void* sub_00000001431D6B40();   // 0x00000001431D6B40
void* sub_00000001431D6B50();   // 0x00000001431D6B50
void* sub_00000001431D6B60();   // 0x00000001431D6B60
void* sub_00000001431D6B70();   // 0x00000001431D6B70
void* sub_00000001431D7920(void*, void*);   // 0x00000001431D7920
void sub_00000001431D7C50(void*);   // 0x00000001431D7C50
void* sub_00000001431D7C80(void*, unsigned int);   // 0x00000001431D7C80
void* sub_00000001431D7DC0(void*, void*);   // 0x00000001431D7DC0
bool sub_00000001431D8660(void*, unsigned int);   // 0x00000001431D8660
void* sub_00000001431D8760(void*, void*);   // 0x00000001431D8760
void* sub_00000001431D9520(void*);   // 0x00000001431D9520

// 0x00000001431D5840
bool sub_00000001431D5840(Object_1431D5840_1* pArg1, void* pArg2, void* pArg3, Object_1431D5840* pArg4, int* pArg5)
{
    unsigned char nLocal1;
    if (!pArg4)
    {
        unsigned char nLocal2;
        if (sub_0000000141A7AC00(sub_00000001431D6B40(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_standard_mesh_policy.cpp", (void*)"PopcornStandardMeshPolicy::MapBuffers", 67, (void*)"meshBatch != null", (void*)"meshBatch != null", (void*)"meshBatch != null"))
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
        return false;
    if (*pArg5 & 0x200)
    {
        if (!sub_00000001431D9520(&pArg1->n1C0))
            return false;
        void* pLocal3 = &pArg1->n1C0;
        Object_1431D5840_2* pLocal4 = (Object_1431D5840_2*)sub_00000001431D7DC0(pLocal3, nullptr);
        if (pArg1->n1F8)
        {
            void* pLocal5;
            unsigned char nLocal6;
            if (!(pLocal5 = &pArg1->n1E8, sub_00000001431D8660(pLocal5, sub_0000000141AAF760(&pArg1->n1D8))))
            {
                unsigned char nLocal7;
                if (sub_0000000141A7AC00(sub_00000001431D6B50(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_standard_mesh_policy.cpp", (void*)"PopcornStandardMeshPolicy::MapBuffers", 80, (void*)"m_mappedMatrices.Resize(m_particleCountPerMesh.Count())", (void*)"m_mappedMatrices.Resize(m_particleCountPerMesh.Count())", (void*)"m_mappedMatrices.Resize(m_particleCountPerMesh.Count())"))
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
            unsigned int nLocal8 = 0;
            for (unsigned int nLocal9 = 0; nLocal9 < sub_0000000141AAF760(&pArg1->n1D8); ++nLocal9)
            {
                void* pLocal10;
                if (*(int*)(pLocal10 = &pArg1->n1D8, sub_0000000141AAF250(pLocal10, nLocal9)) == 0)
                    continue;
                void* pLocal11 = &pArg1->n1D8;
                Object_1431D5840_3 tLocal12;
                Object_1431D5840_4 tLocal13;
                sub_0000000143190A50(&tLocal13, sub_0000000143190930(&tLocal12, &pLocal4[(unsigned long long)nLocal8], *(int*)sub_0000000141AAF250(pLocal11, nLocal9)));
                Object_1431D5840_4 tLocal14;
                tLocal14 = tLocal13;
                void* pLocal15 = &pArg1->n1E8;
                *(Object_1431D5840_4*)sub_00000001431D7C80(pLocal15, nLocal9) = tLocal14;
                sub_0000000142519730(&tLocal13);
                sub_00000001431916D0(&tLocal12);
                void* pLocal16 = &pArg1->n1D8;
                nLocal8 += *(int*)sub_0000000141AAF250(pLocal16, nLocal9);
            }
        }
        else
        {
            void* pLocal17 = &pArg1->n1E8;
            unsigned char nLocal18;
            if (!sub_00000001431D8660(pLocal17, 1))
            {
                unsigned char nLocal19;
                if (sub_0000000141A7AC00(sub_00000001431D6B60(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_standard_mesh_policy.cpp", (void*)"PopcornStandardMeshPolicy::MapBuffers", 94, (void*)"m_mappedMatrices.Resize(1)", (void*)"m_mappedMatrices.Resize(1)", (void*)"m_mappedMatrices.Resize(1)"))
                {
                    __debugbreak();
                    nLocal19 = 0;
                }
                else
                    nLocal19 = 0;
                nLocal18 = nLocal19;
            }
            else
                nLocal18 = 1;
            if (!nLocal18)
                return false;
            Object_1431D5840_5 tLocal20;
            Object_1431D5840_6 tLocal21;
            sub_0000000143190A50(&tLocal21, sub_0000000143190930(&tLocal20, pLocal4, pArg1->n48));
            Object_1431D5840_6 tLocal22;
            tLocal22 = tLocal21;
            void* pLocal23 = &pArg1->n1E8;
            *(Object_1431D5840_6*)sub_00000001431D7C80(pLocal23, 0) = tLocal22;
            sub_0000000142519730(&tLocal21);
            sub_00000001431916D0(&tLocal20);
        }
        void* pLocal24 = &pArg1->n1E8;
        Object_1431D5840_7 tLocal25;
        Object_1431D5840_8 tLocal26;
        sub_00000001431D7920(&tLocal26, sub_00000001431D8760(pLocal24, &tLocal25));
        pArg4->t10 = tLocal26;
        sub_0000000142DE2340(&tLocal26);
        sub_00000001431D7C50(&tLocal25);
    }
    unsigned char nLocal27;
    if (!sub_000000014318C6F0(pArg1, pArg2, pArg5))
    {
        unsigned char nLocal28;
        if (sub_0000000141A7AC00(sub_00000001431D6B70(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_standard_mesh_policy.cpp", (void*)"PopcornStandardMeshPolicy::MapBuffers", 101, (void*)"MapAdditionalCPUInputs(ctx, toMap)", (void*)"MapAdditionalCPUInputs(ctx, toMap)", (void*)"MapAdditionalCPUInputs(ctx, toMap)"))
        {
            __debugbreak();
            nLocal28 = 0;
        }
        else
            nLocal28 = 0;
        nLocal27 = nLocal28;
    }
    else
        nLocal27 = 1;
    if (!nLocal27)
        return false;
    void* pLocal29 = &pArg1->n70;
    Object_1431D5840_9 tLocal30;
    sub_0000000143191EB0(pLocal29, &tLocal30);
    pArg1->t28 = tLocal30;
    sub_0000000142DE22E0(&tLocal30);
    return true;
}
