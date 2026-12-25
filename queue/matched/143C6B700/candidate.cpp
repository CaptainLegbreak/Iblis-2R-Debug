// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6B700;
struct Object_144806AB0;
struct Object_143C6B700
{
    char _unk0x00[0x70C8];
    void* p70C8;                            // 0x70C8
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C754A0(void*);   // 0x0000000143C754A0
int sub_0000000143C82380(void*);   // 0x0000000143C82380
unsigned char sub_0000000144806AB0(Object_144806AB0*, void*, int, void*);   // 0x0000000144806AB0

// 0x0000000143C6B700
bool sub_0000000143C6B700(Object_143C6B700* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    if (pArg1->p70C8)
    {
        int nLocal2 = sub_0000000143C82380(pArg1->p70C8);
        Object_144806AB0* pLocal3 = (Object_144806AB0*)sub_0000000143C754A0(pArg1->p70C8);
        Object_144806AB0* pLocal4;
        bLocal1 = !sub_0000000144806AB0(pLocal3, pArg2, nLocal2, (void*)"hatespeech") || !(pLocal4 = (Object_144806AB0*)sub_0000000143C754A0(pArg1->p70C8), sub_0000000144806AB0(pLocal4, pArg2, nLocal2, (void*)"bad"));
    }
    else
        LogWrite((char const*)"ClientChatService", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientChatService.cpp", 0x5A8, (char const*)"Failed to find BGS Interface, string: '%s' is automatically marked as profane", sub_000000014033DC20(pArg2));
    return bLocal1;
}
