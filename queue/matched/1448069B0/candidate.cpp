// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448069B0;
struct Object_1448069B0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C82380(void*);   // 0x0000000143C82380
bool sub_0000000144806B50(void*);   // 0x0000000144806B50
void* sub_000000014480BEE0(void*);   // 0x000000014480BEE0
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
bool sub_0000000144A20AD0(void*);   // 0x0000000144A20AD0
bool sub_0000000144A47050(void*, void*, void*, void*, int);   // 0x0000000144A47050

// 0x00000001448069B0
bool sub_00000001448069B0(Object_1448069B0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    bool bLocal1 = false;
    if (!sub_0000000144806B50(pArg1))
        LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CProfanityFilterHandler.cpp", 274, (char const*)"-- SProfanityFilterHandler::FilterMessage - not initialized");
    else if (!sub_0000000144A20AD0(pArg2))
        LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CProfanityFilterHandler.cpp", 279, (char const*)"-- SProfanityFilterHandler::FilterMessage - received invalid UTF8 string");
    else
    {
        void* pLocal2 = sub_000000014480BEE0(&pArg1->n40);
        int nLocal3 = sub_0000000143C82380(sub_000000014480D3B0(pArg1));
        bLocal1 = sub_0000000144A47050(pLocal2, pArg2, pArg3, pArg4, nLocal3);
    }
    return bLocal1;
}
