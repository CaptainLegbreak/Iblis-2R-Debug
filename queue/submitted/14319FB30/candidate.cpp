// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14319FB30;
struct Object_14319FB30_1;
struct Object_14319FB30_2;
struct Object_14319FB30_3;
struct Object_14319FB30_4;
struct Object_14319FB30_4
{
    void* _unk0x00[2];
};
struct Object_14319FB30_3
{
    void* _unk0x00[2];
};
struct Object_14319FB30_2
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
};
struct Object_14319FB30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    void* p18;                              // 0x18
};
struct Object_14319FB30
{
    void* _unk0x00[2];
};

extern unsigned char g_000000014B0793F8;   // 0x000000014B0793F8
extern unsigned char g_000000014B0793F9;   // 0x000000014B0793F9
extern unsigned char g_000000014B0793FA;   // 0x000000014B0793FA
extern unsigned char g_000000014B0793FB;   // 0x000000014B0793FB
extern unsigned char g_000000014B0793FC;   // 0x000000014B0793FC
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs its verified types are not declared in this unit
int sub_0000000141A5D650(void*);   // 0x0000000141A5D650
bool sub_0000000141A67550(void*);   // 0x0000000141A67550
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
int sub_0000000141C90530(void*);   // 0x0000000141C90530
void* sub_0000000141D52920(void*);   // 0x0000000141D52920
void sub_0000000141D5AF80(void*);   // 0x0000000141D5AF80
void* sub_0000000141D5B530(void*, unsigned int);   // 0x0000000141D5B530
void* sub_0000000141D5B6D0(void*, int);   // 0x0000000141D5B6D0
void* sub_00000001421498D0(void*, void*, int, unsigned int);   // 0x00000001421498D0
void* sub_00000001421499B0(void*);   // 0x00000001421499B0
void sub_0000000142149F70(void*);   // 0x0000000142149F70
void* sub_000000014319E7A0();   // 0x000000014319E7A0
bool sub_00000001431A11C0(void*, void*);   // 0x00000001431A11C0
void* sub_00000001431A14D0(void*);   // 0x00000001431A14D0
void* sub_00000001431A1A00(void*, void*);   // 0x00000001431A1A00
void* sub_00000001431A2380(void*);   // 0x00000001431A2380
bool sub_00000001431A2420(void*);   // 0x00000001431A2420
void* sub_000000014470C8A0(void*, unsigned int);   // 0x000000014470C8A0

// 0x000000014319FB30
void* sub_000000014319FB30(Object_14319FB30_1* pArg1, Object_14319FB30* pArg2, int nArg3)
{
    Object_14319FB30 tLocal1;
    sub_00000001421499B0(&tLocal1);
    if (sub_0000000141A459A0(&nArg3))
    {
        do
        {
            Object_14319FB30_1* pLocal2;
            if (!g_000000014B0793F8 && (!(pLocal2 = pArg1, sub_00000001431A11C0(pLocal2, nullptr)) || !sub_00000001431A2420(sub_00000001431A14D0(&pArg1->n00))))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_particles\\include\\ps_stream_to_render.h", (void*)"PopcornFX::CParticlePageToRender_MainMemory::StreamForReading", 208, (void*)"m_RawPageToRender != null && m_RawPageToRender->Valid()", (void*)"m_RawPageToRender != null && m_RawPageToRender->Valid()", (void*)"m_RawPageToRender != null && m_RawPageToRender->Valid()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B0793F8 = 1;
                }
            }
        } while (0);
        do
        {
            if (!g_000000014B0793F9 && (unsigned int)sub_0000000141A5D650(&nArg3) >= sub_0000000141C90530(sub_00000001431A2380(pArg1->p18)))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_particles\\include\\ps_stream_to_render.h", (void*)"PopcornFX::CParticlePageToRender_MainMemory::StreamForReading", 209, (void*)"u32(streamIndex) < m_Stream->StreamDefs().Count()", (void*)"u32(streamIndex) < m_Stream->StreamDefs().Count()", (void*)"u32(streamIndex) < m_Stream->StreamDefs().Count()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B0793F9 = 1;
                }
            }
        } while (0);
        void* pLocal3 = sub_00000001431A2380(pArg1->p18);
        int nLocal4 = sub_0000000141A5D650(&nArg3);
        Object_14319FB30_2* pLocal5 = (Object_14319FB30_2*)sub_0000000141D5B530(pLocal3, nLocal4);
        int nLocal6 = 33;
        unsigned char nLocal7;
        if (pLocal5->n04 != 33)
        {
            unsigned char nLocal8;
            if (sub_0000000141A7AC00(sub_000000014319E7A0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_particles\\include\\ps_stream_to_render.h", (void*)"PopcornFX::CParticlePageToRender_MainMemory::StreamForReading", 212, (void*)"expectedType == streamDef.m_Type", (void*)"expectedType == streamDef.m_Type", (void*)"expectedType == streamDef.m_Type"))
            {
                __debugbreak();
                nLocal8 = 0;
            }
            else
                nLocal8 = 0;
            nLocal7 = nLocal8;
        }
        else
            nLocal7 = 1;
        if (nLocal7)
        {
            long long nLocal9 = (long long)sub_000000014470C8A0(pArg1, sub_0000000141A5D650(&nArg3));
            long long nLocal10 = 0;
            if (nLocal9 >= 0)
                nLocal10 = (long long)sub_0000000141D52920(sub_00000001431A14D0(&pArg1->n00)) + nLocal9;
            else
            {
                void* pLocal11 = pArg1->p18;
                Object_14319FB30_3 tLocal12;
                void* pLocal13 = sub_00000001431A1A00(pLocal11, &tLocal12);
                nLocal10 = (long long)sub_0000000141D5B6D0(pLocal13, (int)(-(nLocal9 + 1)));
                sub_0000000141D5AF80(&tLocal12);
            }
            do
            {
                if (!g_000000014B0793FA && !sub_0000000141A67550((void*)nLocal10))
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_particles\\include\\ps_stream_to_render.h", (void*)"PopcornFX::CParticlePageToRender_MainMemory::StreamForReading", 221, (void*)"Mem::IsAligned<0x10>(rawPtr)", (void*)"Mem::IsAligned<0x10>(rawPtr)", (void*)"Mem::IsAligned<0x10>(rawPtr)"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B0793FA = 1;
                    }
                }
            } while (0);
            do
            {
                if (!g_000000014B0793FB && pLocal5->n00 != 0 && (unsigned long long)pLocal5->n00 != 12)
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_particles\\include\\ps_stream_to_render.h", (void*)"PopcornFX::CParticlePageToRender_MainMemory::StreamForReading", 222, (void*)"streamDef.m_StorageSize == 0 || streamDef.m_StorageSize == sizeof(_DstType)", (void*)"streamDef.m_StorageSize == 0 || streamDef.m_StorageSize == sizeof(_DstType)", (void*)"streamDef.m_StorageSize == 0 || streamDef.m_StorageSize == sizeof(_DstType)"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B0793FB = 1;
                    }
                }
            } while (0);
            do
            {
                if (!g_000000014B0793FC && nLocal10 == 0)
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_particles\\include\\ps_stream_to_render.h", (void*)"PopcornFX::CParticlePageToRender_MainMemory::StreamForReading", 223, (void*)"rawPtr != null", (void*)"rawPtr != null", (void*)"rawPtr != null"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B0793FC = 1;
                    }
                }
            } while (0);
            Object_14319FB30_4 tLocal14;
            tLocal1 = *(Object_14319FB30*)sub_00000001421498D0(&tLocal14, (void*)nLocal10, pArg1->n0C, pLocal5->n00);
            sub_0000000142149F70(&tLocal14);
        }
    }
    *pArg2 = tLocal1;
    sub_0000000142149F70(&tLocal1);
    return pArg2;
}
