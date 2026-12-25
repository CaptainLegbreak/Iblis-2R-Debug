// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1405494E0;
struct Object_1405494E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

extern unsigned char g_0000000145C24882;   // 0x0000000145C24882
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
bool sub_00000001405473D0(void*, void*, void*, int, int);   // 0x00000001405473D0
// iblis: differs the function keeps 4 parameters
void sub_00000001405475B0(void*, void*);   // 0x00000001405475B0
void* sub_0000000140549D30(void*);   // 0x0000000140549D30
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void sub_000000014054AD00(void*, unsigned int, unsigned char);   // 0x000000014054AD00
int sub_000000014054B000(void*);   // 0x000000014054B000

// 0x00000001405494E0
void sub_00000001405494E0(Object_1405494E0** pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 1;
    int nLocal2 = 2;
    if (!sub_00000001405473D0(&(*pArg1)->n18, &nLocal1, &nLocal2, 5, 5))
        return;
    if (nArg3 == 3)
    {
        Object_1405494E0* pLocal3 = *pArg1;
        unsigned char nLocal4 = g_0000000145C24882;
        unsigned char nLocal5 = nLocal4;
        int nLocal6 = (int)sub_000000014054A7C0(sub_000000014049A420(pArg2));
        sub_000000014054AD00(pLocal3, nLocal6, nLocal5);
        long long nLocal7 = (unsigned long long)(unsigned int)sub_000000014054B000(&(*pArg1)->n00);
        void* pLocal8 = sub_000000014049AB90(sub_000000014049A420(pArg2));
        void* pLocal9 = sub_0000000140549D30(&(*pArg1)->n00);
        memcpy(pLocal9, pLocal8, nLocal7);
    }
    int nLocal10 = 3;
    sub_00000001405475B0(&(*pArg1)->n18, &nLocal10);
}
