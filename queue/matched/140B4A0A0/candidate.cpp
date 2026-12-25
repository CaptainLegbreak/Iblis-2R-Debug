// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140549BF0;
struct Object_140B4A0A0;
struct Object_140B4A0A0
{
    unsigned char n00;                      // 0x00
};

extern unsigned char g_0000000145CF65E7;   // 0x0000000145CF65E7
extern char g_0000000149E92C10[];   // 0x0000000149E92C10
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void sub_0000000140549BF0(Object_140549BF0*);   // 0x0000000140549BF0
void* sub_0000000140549D30(void*);   // 0x0000000140549D30
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void sub_000000014054AD00(void*, unsigned int, unsigned char);   // 0x000000014054AD00
int sub_000000014054B000(void*);   // 0x000000014054B000
void* sub_0000000140B491D0(void*, void*);   // 0x0000000140B491D0

// 0x0000000140B4A0A0
void* sub_0000000140B4A0A0(unsigned char* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 3)
    {
        Object_140B4A0A0* pLocal1 = (Object_140B4A0A0*)sub_0000000140B491D0(g_0000000149E92C10, (void*)(unsigned long long)(unsigned int)*pArg1);
        sub_0000000140549BF0((Object_140549BF0*)(&pLocal1->n00));
        Object_140B4A0A0* pLocal2 = pLocal1;
        unsigned char nLocal3 = g_0000000145CF65E7;
        int nLocal4 = (int)sub_000000014054A7C0(sub_000000014049A420(pArg2));
        sub_000000014054AD00(pLocal2, nLocal4, nLocal3);
        long long nLocal5 = (unsigned long long)(unsigned int)sub_000000014054B000(&pLocal1->n00);
        void* pLocal6 = sub_000000014049AB90(sub_000000014049A420(pArg2));
        void* pLocal7 = sub_0000000140549D30(&pLocal1->n00);
        return memcpy(pLocal7, pLocal6, nLocal5);
    }
}
