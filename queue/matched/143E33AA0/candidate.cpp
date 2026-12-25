// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E33AA0;
struct sub_000000014033A950_Object;
struct Object_143E33AA0
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x3E67];
    unsigned char n3ED0;                    // 0x3ED0
    char _unk0x3ED1[0x7];
    unsigned char n3ED8;                    // 0x3ED8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143E4BF40(void*, void*);   // 0x0000000143E4BF40
void* sub_0000000143E6EE70(void*, void*);   // 0x0000000143E6EE70
void* sub_0000000143E84A90(void*);   // 0x0000000143E84A90

// 0x0000000143E33AA0
void sub_0000000143E33AA0(Object_143E33AA0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n3ED0);
    void* pLocal2 = pArg2;
    if (pLocal2 < sub_0000000143E84A90(&pArg1->n3ED8))
    {
        void* pLocal3 = &pArg1->n3ED8;
        sub_000000014038C0B0(sub_0000000143E4BF40(pLocal3, pLocal2));
        void* pLocal4 = &pArg1->n68;
        sub_0000000143E6EE70(pLocal4, pLocal2);
    }
    else
        LogWrite((char const*)"TelemetryEventBuilder", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryEventBuilder.cpp", 74, (char const*)"EventBuilder::ScheduleEvent encountered an unexpected event: %d", pLocal2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
