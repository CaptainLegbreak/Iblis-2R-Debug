// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_142A2C8D0;
struct Object_142A2C8D0_1;
struct Object_142A2C8D0_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
};
struct Object_142A2C8D0
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int _unk0x14;
};

void sub_0000000140345450(void*);   // 0x0000000140345450
void* sub_0000000140345910(void*);   // 0x0000000140345910
void* sub_0000000142A29200(void*, void*);   // 0x0000000142A29200

// 0x0000000142A2C8D0
void* sub_0000000142A2C8D0(void* pArg1, Object_142A2C8D0_1* pArg2)
{
    Object_142A2C8D0 tLocal1;
    sub_0000000140345450(&tLocal1);
    switch (pArg2->n00)
    {
    case 2:
        tLocal1.n10 = 1;
        memcpy(&tLocal1, (const void*)(&pArg2->n04), 4);
        break;
    case 23:
        tLocal1.n10 = 2;
        memcpy(&tLocal1, (const void*)(&pArg2->n08), 16);
    }
    sub_0000000142A29200(pArg1, &tLocal1);
    sub_0000000140345910(&tLocal1);
    return pArg1;
}
