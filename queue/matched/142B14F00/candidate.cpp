// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B14F00;
struct Object_142B14F00
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
    char _unk0x109[0xFF];
    unsigned char n208;                     // 0x208
};

void* sub_0000000142B13C70(void*, void*);   // 0x0000000142B13C70

// 0x0000000142B14F00
bool sub_0000000142B14F00(Object_142B14F00* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n208;
    void* pLocal2;
    return *(unsigned char*)sub_0000000142B13C70(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2) && !*(unsigned char*)(pLocal2 = &pArg1->n108, sub_0000000142B13C70(pLocal2, (void*)(unsigned long long)(unsigned int)nArg2));
}
