// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435EBA20;
struct Object_1435EBA20_1;
struct Object_1435EBA20_2;
struct Object_1435EBA20_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFD];
    bool bFE;                               // 0xFE
    char cFF;                               // 0xFF
};
struct Object_1435EBA20_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1435EBA20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFD];
    bool bFE;                               // 0xFE
    char cFF;                               // 0xFF
};

bool sub_00000001435EB4A0(char);   // 0x00000001435EB4A0
void* sub_00000001435EC090(void*);   // 0x00000001435EC090
bool sub_00000001435EC540(void*, void*, void*, unsigned char);   // 0x00000001435EC540

// 0x00000001435EBA20
void sub_00000001435EBA20(char* pArg1, Object_1435EBA20_1* pArg2, unsigned char nArg3)
{
    char* pLocal1 = pArg1;
    char* pLocal2 = pArg1;
    while (*pLocal2)
    {
        if (!sub_00000001435EB4A0(*pLocal2))
        {
            ++pLocal2;
            continue;
        }
        Object_1435EBA20* pLocal3 = (Object_1435EBA20*)sub_00000001435EC090(&pArg2->n00);
        pLocal3->bFE = sub_00000001435EC540(&pLocal3->n00, pLocal1, pLocal2, nArg3);
        pLocal3->cFF = *pLocal2;
        ++pLocal2;
        pLocal1 = pLocal2;
    }
    Object_1435EBA20_2* pLocal4 = (Object_1435EBA20_2*)sub_00000001435EC090(&pArg2->n00);
    pLocal4->bFE = sub_00000001435EC540(&pLocal4->n00, pLocal1, pLocal2, nArg3);
    pLocal4->cFF = *pLocal2;
}
