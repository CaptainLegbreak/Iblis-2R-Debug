// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
bool sub_00000001409FF520(void*);   // 0x00000001409FF520
int sub_0000000140BE1CB0(void*);   // 0x0000000140BE1CB0
void* sub_0000000140CCF3A0(void*, void*);   // 0x0000000140CCF3A0

// 0x0000000140CCFE30
int sub_0000000140CCFE30(UNIT* pArg1, void** pArg2, int* pArg3)
{
    if (sub_0000000140BE1CB0(pArg1))
        return 1;
    switch ((int)UNITS_GetUnitMode((UNIT const*)pArg1))
    {
    case 0:
    case 17:
        return 1;
    }
    if (sub_00000001409FF520(pArg1))
    {
        void* pLocal1 = *pArg2;
        *pArg2 = sub_0000000140CCF3A0(pArg1, *pArg2);
        if (pLocal1 != *pArg2)
            *pArg3 = 0;
    }
    return 0;
}
