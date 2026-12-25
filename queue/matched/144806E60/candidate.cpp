// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144806E60;
struct Object_144806E60_1;
struct Object_1448071D0;
struct Object_144806E60_1
{
    char _unk0x00[0x28];
};
struct Object_144806E60
{
    void* _unk0x00[3];
};
struct Object_1448071D0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

extern char g_0000000148FAD6F4[];   // 0x0000000148FAD6F4
extern char g_0000000148FAD6F5[];   // 0x0000000148FAD6F5
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000144806FB0(void*, int, int, void*);   // 0x0000000144806FB0
void sub_00000001448071D0(Object_1448071D0*);   // 0x00000001448071D0
void* sub_00000001448080B0(void*, void*);   // 0x00000001448080B0
void* sub_0000000144809DF0(void*, void*, void*, void*, void*, void*);   // 0x0000000144809DF0
void sub_000000014480BC60(void*);   // 0x000000014480BC60
void* sub_000000014480BEE0(void*);   // 0x000000014480BEE0
void sub_0000000144A46B50(void*, void*, void*, int);   // 0x0000000144A46B50

// 0x0000000144806E60
void sub_0000000144806E60(Object_1448071D0* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    if (nArg4 != 0)
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CProfanityFilterHandler.cpp", 143, (char const*)"-- CProfanityFilterHandler::OnGetFilterContentHandle failed -- ", nArg4);
        sub_00000001448071D0(pArg1);
        return;
    }
    void* pLocal1 = sub_000000014480BEE0(&pArg1->n40);
    int nLocal2 = nArg3;
    Object_144806E60 tLocal3;
    Object_144806E60* pLocal4 = &tLocal3;
    Object_1448071D0* pLocal5 = pArg1;
    void* pLocal6 = (void*)sub_0000000144806FB0;
    Object_144806E60_1 tLocal7;
    sub_00000001448080B0(&tLocal7, sub_0000000144809DF0(pLocal4, &pLocal6, &pLocal5, &nArg3, g_0000000148FAD6F4, g_0000000148FAD6F5));
    sub_0000000144A46B50(pLocal1, pArg5, &tLocal7, nLocal2);
    sub_000000014480BC60(&tLocal7);
}
