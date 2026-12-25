// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AA4FD0;
struct Object_142AA4FD0_1;
struct Object_142AA4FD0_2;
struct Object_142AA4FD0_2
{
    char _unk0x00[0xAA];
    unsigned char nAA;                      // 0xAA
    unsigned char nAB;                      // 0xAB
};
struct Object_142AA4FD0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_142AA4FD0
{
    char _unk0x00[0xE];
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
};

void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* sub_000000014105E730(void*, int);   // 0x000000014105E730
void* sub_000000014128D520(void*, int);   // 0x000000014128D520
void sub_0000000142E88DF0(void*, int, unsigned char, unsigned char);   // 0x0000000142E88DF0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142AA4FD0
void sub_0000000142AA4FD0(void* pArg1, int nArg2, Object_142AA4FD0_1* pArg3, void* pArg4, int nArg5)
{
    Object_142AA4FD0* pLocal1 = (Object_142AA4FD0*)sub_000000014105E730(pArg4, nArg5);
    if (pLocal1)
    {
        pLocal1->n0E = pArg3->n00;
        pLocal1->n0F = pArg3->n01;
        return;
    }
    Object_142AA4FD0_2* pLocal2 = (Object_142AA4FD0_2*)sub_000000014128D520(pArg4, nArg5);
    if (pLocal2)
    {
        pLocal2->nAA = pArg3->n00;
        pLocal2->nAB = pArg3->n01;
        return;
    }
    void* pLocal3 = sub_0000000140672C60(pArg4, nArg5);
    if (pLocal3)
    {
        sub_0000000142E88DF0(pLocal3, nArg5, pArg3->n00, pArg3->n01);
        return;
    }
    LogWrite((char const*)"EntityContainer", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\streaming_components.cpp", 0x51C, (char const*)"Entity had ModelPlatformTierComponent but has no model!");
}
