// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_0000000140550C10(void*);   // 0x0000000140550C10
void* sub_0000000140550D90(unsigned char);   // 0x0000000140550D90
bool sub_00000001405510D0(void*);   // 0x00000001405510D0
bool sub_0000000140551150(unsigned char, void*, void*);   // 0x0000000140551150
int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80

// 0x0000000140550CC0
bool sub_0000000140550CC0(void* pArg1)
{
    if (!pArg1)
        return false;
    UNIT* pLocal1 = (UNIT*)sub_0000000140550D90(1);
    if (!pLocal1)
        return false;
    unsigned char nLocal2 = STATES_CheckState(pLocal1, 209) ? true : false;
    if (nLocal2)
        return sub_00000001405510D0(pArg1);
    void* pLocal3;
    void* pLocal4;
    return sub_00000001404032B0(24) && sub_0000000140551150(4, pArg1, (pLocal4 = &pLocal3, sub_0000000140550C10(pLocal4)));
}
