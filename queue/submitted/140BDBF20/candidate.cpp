// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140BDBF20;
struct Object_140BDBF20
{
    int n00;                                // 0x00
    unsigned int n04;                       // 0x04
};

int D2GAME_SAVE_ProcessSaveFile(void*, void*, void*, int, void*, void*, int, int);   // 0x0000000140BDB030
void sub_0000000140BDB910(int);   // 0x0000000140BDB910
int sub_0000000140DC67A0(void*, void*, void*, int, void*, void*, int, int, int);   // 0x0000000140DC67A0

// 0x0000000140BDBF20
int sub_0000000140BDBF20(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, int nArg7, int nArg8)
{
    if ((unsigned long long)(long long)nArg4 < 8)
    {
        sub_0000000140BDB910(9);
        return 9;
    }
    Object_140BDBF20 tLocal1;
    memcpy(&tLocal1, pArg3, 8);
    if (tLocal1.n00 != 0xAA55AA55)
    {
        sub_0000000140BDB910(9);
        return 9;
    }
    if (tLocal1.n04 <= 91)
    {
        int nLocal2 = D2GAME_SAVE_ProcessSaveFile(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6, nArg7, nArg8);
        sub_0000000140BDB910(nLocal2);
        return nLocal2;
    }
    else
    {
        int nLocal3 = sub_0000000140DC67A0(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6, nArg7, nArg8, tLocal1.n04);
        sub_0000000140BDB910(nLocal3);
        return nLocal3;
    }
}
