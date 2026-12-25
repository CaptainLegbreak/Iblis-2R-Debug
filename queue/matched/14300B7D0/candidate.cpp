// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300B7D0;
struct Object_14300B7D0_1;
struct Object_14300B7D0_2;
struct Object_14300B7D0_2
{
    void* _unk0x00[4];
};
struct Object_14300B7D0_1
{
    void* _unk0x00[3];
};
struct Object_14300B7D0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_0000000143019530(void*, void*);   // 0x0000000143019530
bool sub_0000000143019740(void*, void*);   // 0x0000000143019740
void* sub_0000000143019930(void*, void*);   // 0x0000000143019930
void* sub_000000014301D520(void*, void*);   // 0x000000014301D520
void* sub_000000014301D690(void*, void*, void*);   // 0x000000014301D690
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014300B7D0
void* sub_000000014300B7D0(Object_14300B7D0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n40;
    Object_14300B7D0_1 tLocal2;
    void* pLocal3 = sub_000000014301D690(pLocal1, &tLocal2, &nArg2);
    void* pLocal4 = &pArg1->n40;
    Object_14300B7D0_2 tLocal5;
    void* pLocal6 = sub_000000014301D520(pLocal4, &tLocal5);
    if (sub_0000000143019740(pLocal3, pLocal6))
        LogWrite((char const*)"AnimationEventHandler", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event_handler.cpp", 197, (char const*)"Overriding event destroy handler for event type %u.", nArg2);
    void* pLocal7 = &pArg1->n40;
    return sub_0000000143019530(sub_0000000143019930(pLocal7, &nArg2), pArg3);
}
