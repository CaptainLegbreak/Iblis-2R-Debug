// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A2CB70;
struct Object_142A2CB70_1;
struct Object_142A2CB70_2;
struct Object_142A2CB70_2
{
    char _unk0x00[0x40];
};
struct Object_142A2CB70_1
{
    char _unk0x00[0x20];
};
struct Object_142A2CB70
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void* sub_0000000140345910(void*);   // 0x0000000140345910
int sub_0000000140362420(char*, unsigned long long, char const*, ...);   // 0x0000000140362420
void* sub_0000000141973410(void*);   // 0x0000000141973410
void* sub_0000000142A29EE0(void*, void*, unsigned short);   // 0x0000000142A29EE0
void* sub_0000000142A2C8D0(void*, void*);   // 0x0000000142A2C8D0
unsigned short sub_0000000142A2C980(void*);   // 0x0000000142A2C980

// 0x0000000142A2CB70
void* sub_0000000142A2CB70(Object_142A2CB70* pArg1, void* pArg2, int nArg3)
{
    unsigned short nLocal1 = sub_0000000142A2C980(&pArg1->n80);
    Object_142A2CB70_1 tLocal2;
    void* pLocal3 = sub_0000000142A2C8D0(&tLocal2, &pArg1->n80);
    Object_142A2CB70_2 tLocal4;
    sub_0000000140362420((char*)pArg2, nArg3, (char const*)"%s", sub_0000000141973410(sub_0000000142A29EE0(&tLocal4, pLocal3, nLocal1)));
    sub_0000000140345910(&tLocal2);
    return pArg2;
}
