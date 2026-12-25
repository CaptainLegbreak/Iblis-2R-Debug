// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453089A0;
struct Object_1453089A0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001406A2FA0(void*, void*, unsigned char);   // 0x00000001406A2FA0

// 0x00000001453089A0
void* sub_00000001453089A0(Object_1453089A0* pArg1, unsigned char* pArg2)
{
    return sub_00000001406A2FA0(&pArg1->n00, (void*)4, *pArg2);
}
