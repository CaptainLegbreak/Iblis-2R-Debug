// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144806AB0_1;
struct Object_144806AB0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000144806B50(void*);   // 0x0000000144806B50
void* sub_000000014480BEE0(void*);   // 0x000000014480BEE0
bool sub_0000000144A470B0(void*, void*, int, void*);   // 0x0000000144A470B0

// 0x0000000144806AB0
bool sub_0000000144806AB0(Object_144806AB0_1* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (!sub_0000000144806B50(pArg1))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CProfanityFilterHandler.cpp", 306, (char const*)"-- SProfanityFilterHandler::FilterMessage - not initialized");
        return false;
    }
    void* pLocal1 = sub_000000014480BEE0(&pArg1->n40);
    return sub_0000000144A470B0(pLocal1, pArg2, nArg3, pArg4);
}
