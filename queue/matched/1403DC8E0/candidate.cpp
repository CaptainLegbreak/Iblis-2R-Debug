// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DCC00;

bool sub_00000001403DCC00(Object_1403DCC00*);   // 0x00000001403DCC00
void* sub_00000001403DFCF0(long long*);   // 0x00000001403DFCF0

// 0x00000001403DC8E0
void* sub_00000001403DC8E0(Object_1403DCC00* pArg1)
{
    return sub_00000001403DCC00(pArg1) ? (void*)((long long)sub_00000001403DFCF0((long long*)pArg1) | 0x10000000000000) : sub_00000001403DFCF0((long long*)pArg1);
}
