// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
int sub_00000001405111B0(void*, int, int);   // 0x00000001405111B0
bool sub_000000014054F2C0(void*, void*);   // 0x000000014054F2C0
int sub_0000000140A42910(void*, void*, int, void*, void*, void*, int);   // 0x0000000140A42910

// 0x000000014054F1D0
bool sub_000000014054F1D0(void* pArg1, unsigned char nArg2)
{
    bool bLocal1 = false;
    if (nArg2 || sub_00000001404032B0(30))
    {
        int nLocal2 = sub_00000001405111B0(sub_000000014039CEC0(sub_0000000140367E00()), 7, 0);
        void* pLocal3 = sub_000000014039C750(nLocal2, 1);
        bLocal1 = pLocal3 && pArg1 && sub_0000000140A42910(pArg1, pLocal3, 0, nullptr, nullptr, nullptr, 0) && sub_000000014054F2C0(pLocal3, pArg1);
    }
    return bLocal1;
}
