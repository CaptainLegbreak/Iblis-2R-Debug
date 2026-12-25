// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300B5D0;
struct Object_14300B5D0_1;
struct Object_14300B5D0_1
{
    void* _unk0x00[3];
};
struct Object_14300B5D0
{
    void* _unk0x00[3];
};

void* sub_00000001430178A0(void*);   // 0x00000001430178A0
void* sub_0000000143019570(void*, void*);   // 0x0000000143019570
bool sub_0000000143019790(void*, void*);   // 0x0000000143019790
void* sub_0000000143019A90(void*, void*);   // 0x0000000143019A90
void* sub_000000014301D590(void*, void*);   // 0x000000014301D590
void* sub_000000014301D7F0(void*, void*, void*);   // 0x000000014301D7F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014300B5D0
void* sub_000000014300B5D0(void* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    Object_14300B5D0 tLocal2;
    void* pLocal3 = sub_000000014301D7F0(pLocal1, &tLocal2, &nArg2);
    void* pLocal4 = pArg1;
    Object_14300B5D0_1 tLocal5;
    void* pLocal6 = sub_000000014301D590(pLocal4, &tLocal5);
    if (sub_0000000143019790(pLocal3, pLocal6))
        LogWrite((char const*)"AnimationEventHandler", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event_handler.cpp", 177, (char const*)"Overriding event handler for event type %u.", nArg2);
    void* pLocal7 = sub_00000001430178A0(pArg3);
    void* pLocal8 = pArg1;
    return sub_0000000143019570(sub_0000000143019A90(pLocal8, &nArg2), pLocal7);
}
