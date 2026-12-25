// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_140679C10;
struct Object_142A0C2A0;
struct Object_142A0C2A0
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
    char _unk0x101[0xF];
    unsigned char n110;                     // 0x110
    char _unk0x111[0xF];
    int n120;                               // 0x120
    char _unk0x124[0x14];
    unsigned char n138;                     // 0x138
};

void sub_0000000140679C10(Object_140679C10*);   // 0x0000000140679C10
void sub_0000000142A0C1A0(void*);   // 0x0000000142A0C1A0
void sub_0000000142A0C220(void*);   // 0x0000000142A0C220
void* sub_0000000142A0C400(void*, int);   // 0x0000000142A0C400
float sub_0000000142A0C900(void*);   // 0x0000000142A0C900

// 0x0000000142A0C2A0
void sub_0000000142A0C2A0(Object_142A0C2A0* pArg1)
{
    sub_0000000142A0C900(pArg1);
    for (int nLocal1 = 0; nLocal1 < pArg1->n120; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n120;
        free(*(void**)sub_0000000142A0C400(pLocal2, nLocal1));
    }
    sub_0000000140679C10((Object_140679C10*)(&pArg1->n138));
    sub_0000000142A0C1A0(&pArg1->n120);
    sub_0000000142A0C220(&pArg1->n110);
    sub_0000000142A0C1A0(&pArg1->n100);
}
