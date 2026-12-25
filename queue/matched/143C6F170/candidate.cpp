// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6F170;
struct Object_143C6F170
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C852B0(void*);   // 0x0000000143C852B0
void sub_0000000143C89780(void*, void*);   // 0x0000000143C89780
void* sub_0000000144F17640(void*, int, void*, void*, void*);   // 0x0000000144F17640

// 0x0000000143C6F170
void sub_0000000143C6F170(Object_143C6F170* pArg1, void** pArg2, int nArg3)
{
    sub_0000000143C852B0(&pArg1->n90);
    for (unsigned int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
    {
        void* pLocal2;
        int nLocal3;
        void* pLocal4 = sub_0000000144F17640(pArg2[(unsigned long long)nLocal1], 0x801, &pLocal2, &nLocal3, nullptr);
        if (!pLocal4)
        {
            LogWrite((char const*)"ClientChatService", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientChatService.cpp", 0x649, (char const*)"Failed to compile regex pattern \"%s\" error: \"%s\"", pArg2[(unsigned long long)nLocal1], pLocal2);
            continue;
        }
        void* pLocal5 = &pArg1->n90;
        sub_0000000143C89780(pLocal5, &pLocal4);
    }
}
