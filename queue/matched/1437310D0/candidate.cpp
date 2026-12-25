// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1437310D0;
struct Object_1437310D0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x468];
    unsigned char n478;                     // 0x478
    char _unk0x479[0x7];
    unsigned char n480;                     // 0x480
    char _unk0x481[0xA7];
    unsigned char n528;                     // 0x528
};

int sub_000000014372FC60(unsigned char, void*);   // 0x000000014372FC60
int sub_0000000143732370(void*);   // 0x0000000143732370
int sub_00000001437323B0(void*);   // 0x00000001437323B0
int sub_00000001437323F0(void*, void*);   // 0x00000001437323F0

// 0x00000001437310D0
int sub_00000001437310D0(Object_1437310D0* pArg1)
{
    pArg1->n478 = 1;
    if (pArg1->n0C == 0)
    {
        memset(&pArg1->n528, 0, 168);
        memset(&pArg1->n480, 0, 168);
        int nLocal1 = 0x1000;
        int nLocal2 = sub_0000000143732370(&pArg1->n480);
        if (nLocal2 < 0)
        {
            pArg1->n0C = 0;
            return nLocal2;
        }
        nLocal2 = sub_0000000143732370(&pArg1->n528);
        if (nLocal2 < 0)
        {
            sub_00000001437323B0(&pArg1->n528);
            pArg1->n0C = 0;
            return nLocal2;
        }
        nLocal2 = sub_00000001437323F0(&pArg1->n480, &nLocal1);
        if (nLocal2 < 0)
        {
            sub_00000001437323B0(&pArg1->n480);
            sub_00000001437323B0(&pArg1->n528);
            pArg1->n0C = 0;
            return nLocal2;
        }
        pArg1->n0C = 1;
        return 0;
    }
    sub_000000014372FC60(0, (void*)"core::Monitor: cannot open socket, it is already opened.");
    return 0;
}
