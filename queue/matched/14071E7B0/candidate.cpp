// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14071E7B0;
struct UNIT;
struct Object_14071E7B0
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};

void sub_000000014039ECF0(void*);   // 0x000000014039ECF0
bool sub_000000014049CD50(void*, int);   // 0x000000014049CD50
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int UNITS_GetCurrentSequenceFrame(UNIT const*);   // 0x00000001409F55C0
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160

// 0x000000014071E7B0
int sub_000000014071E7B0(UNIT* pArg1, int nArg2, int nArg3)
{
    Object_14071E7B0* pLocal1 = (Object_14071E7B0*)sub_00000001409D4A80(pArg1, nArg2, 0);
    Object_14071E7B0* pLocal2 = pLocal1;
    int nLocal3 = pLocal2->n24;
    int nLocal4 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1);
    switch (nLocal4)
    {
    case 6:
        sub_00000001409F9160(pArg1, 7);
        UNITS_SetFrameCount(pArg1, 50);
        break;
    case 22:
        if (nLocal3 >= 4)
        {
            sub_00000001409F9160(pArg1, 40);
            UNITS_SetFrameCount(pArg1, 17);
        }
        else
            ++pLocal2->n24;
        break;
    case 30:
        sub_000000014049CD50(pArg1, 12);
        sub_000000014039ECF0(pArg1);
    }
    return 1;
}
