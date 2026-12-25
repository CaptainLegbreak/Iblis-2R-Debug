// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A18FA0;
struct Object_142A18FA0_1;
struct Object_142A2A260;
struct Object_142A2C8D0_1;
struct Object_142A18FA0_1
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_142A18FA0
{
    char _unk0x00[0x20];
};
struct Object_142A2A260
{
    char _unk0x00[0x40];
};

void* sub_0000000140345910(void*);   // 0x0000000140345910
int bcSNPrintf(char*, unsigned long long, char const*, ...);   // 0x0000000140362420
void* sub_0000000141973410(void*);   // 0x0000000141973410
void* sub_0000000142A29D10(Object_142A2A260*, void**);   // 0x0000000142A29D10
void* sub_0000000142A2C8D0(void*, Object_142A2C8D0_1*);   // 0x0000000142A2C8D0

// 0x0000000142A18FA0
void* sub_0000000142A18FA0(Object_142A18FA0_1* pArg1, void* pArg2, int nArg3)
{
    Object_142A2A260 tLocal1;
    Object_142A18FA0 tLocal2;
    bcSNPrintf((char*)pArg2, nArg3, (char const*)"::ffff:%s", sub_0000000141973410(sub_0000000142A29D10(&tLocal1, (void**)sub_0000000142A2C8D0(&tLocal2, (Object_142A2C8D0_1*)(&pArg1->n80)))));
    sub_0000000140345910(&tLocal2);
    return pArg2;
}
