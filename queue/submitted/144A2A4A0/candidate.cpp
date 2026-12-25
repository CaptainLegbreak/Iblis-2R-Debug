// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A2A4A0;
struct Object_144A2A4A0_1;
struct Object_144A2A4A0_1
{
    char _unk0x00[0x28];
};
struct Object_144A2A4A0
{
    void* _unk0x00[4];
};

extern char g_00000001490367C7[];   // 0x00000001490367C7
bool sub_0000000144A2A220(int, void*);   // 0x0000000144A2A220
void sub_0000000144A2BBA0(void*, void*, void*);   // 0x0000000144A2BBA0
void* sub_0000000144A2DB60(void*, void*);   // 0x0000000144A2DB60
void* sub_0000000144A32500(void*, void*, void*, void*, void*);   // 0x0000000144A32500
void sub_0000000144A35540(void*);   // 0x0000000144A35540

// 0x0000000144A2A4A0
bool sub_0000000144A2A4A0(int nArg1, void* pArg2, void* pArg3)
{
    Object_144A2A4A0 tLocal1;
    Object_144A2A4A0* pLocal2 = &tLocal1;
    void* pLocal3 = (void*)sub_0000000144A2BBA0;
    Object_144A2A4A0_1 tLocal4;
    sub_0000000144A2DB60(&tLocal4, sub_0000000144A32500(pLocal2, &pLocal3, g_00000001490367C7, pArg2, &pArg3));
    bool bLocal5 = sub_0000000144A2A220(nArg1, &tLocal4);
    sub_0000000144A35540(&tLocal4);
    return bLocal5;
}
