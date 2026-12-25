// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE5790;
struct Object_143DE5790_1;
struct Object_143DE5790_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x43];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    char _unk0x74[0x4];
    void* p78;                              // 0x78
};
struct Object_143DE5790
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

extern void* g_0000000149C7F1B0[];   // 0x0000000149C7F1B0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143DE6990(void*);   // 0x0000000143DE6990
void* sub_0000000143DE6B90(void*);   // 0x0000000143DE6B90

// 0x0000000143DE5790
void sub_0000000143DE5790(void* pArg1, Object_143DE5790* pArg2)
{
    Object_143DE5790* pLocal1 = pArg2;
    if (pLocal1)
    {
        LogWrite((char const*)"Debug Requests", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManagerDebugView.cpp", 369, (char const*)"Got Ranks:");
        void* pLocal2 = &pLocal1->n30;
        Object_143DE5790_1* pLocal3 = (Object_143DE5790_1*)sub_0000000143DE6990(pLocal2);
        for (Object_143DE5790_1* pLocal4 = (Object_143DE5790_1*)sub_0000000143DE6B90(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            Object_143DE5790_1* pLocal5 = pLocal3;
            void* pLocal6 = pLocal5->p78;
            void* pLocal7 = g_0000000149C7F1B0[pLocal5->n6C];
            int nLocal8 = pLocal5->n70;
            void* pLocal9 = sub_000000014033DC20(&pLocal5->n28);
            LogWrite((char const*)"Debug Requests", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManagerDebugView.cpp", 372, (char const*)"Name: %s | Level: %02d | Class: %s | Exp: %lu", pLocal9, nLocal8, pLocal7, pLocal6);
        }
        return;
    }
    LogWrite((char const*)"Debug Requests", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManagerDebugView.cpp", 377, (char const*)"Failed to get ranks!");
}
