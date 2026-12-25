// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_1409D4600;
struct Object_140CCF5C0;
struct ROOM;
struct UNIT;
struct Object_140CCF5C0
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_00000001409D4600(void*, Object_1409D4600*);   // 0x00000001409D4600
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D56A0(void*, void*);   // 0x00000001409D56A0
void* sub_00000001409D5A20(void*);   // 0x00000001409D5A20
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140BE1CB0(void*);   // 0x0000000140BE1CB0
int ClientGetState(void*);   // 0x0000000140C83BF0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int sub_0000000140CCBDC0(void*, unsigned short, unsigned short, int);   // 0x0000000140CCBDC0
void sub_0000000140CCF550(void*);   // 0x0000000140CCF550

// 0x0000000140CCF5C0
int sub_0000000140CCF5C0(UNIT* pArg1, Object_1409D4600** pArg2, unsigned int nArg3, unsigned int nArg4, int* pArg5, int* pArg6)
{
    if (!pArg1)
        return 1;
    if (!*pArg2)
        return 1;
    if (sub_0000000140BE1CB0(pArg1))
        return 1;
    switch ((int)UnitGetMode((UNIT const*)pArg1))
    {
    case 0:
    case 17:
        return 1;
    }
    int nLocal1 = sub_00000001409D56A0(pArg1, *pArg2);
    Object_140CCF5C0* pLocal2 = (Object_140CCF5C0*)sub_00000001409D5A20(*pArg2);
    if (!pLocal2)
        return 2;
    switch (nLocal1)
    {
    case 1:
    case 2:
    case 4:
        if (pLocal2->an24[3] & gdwBitMasks[4])
        {
            *pArg2 = (Object_1409D4600*)sub_00000001409D4A50(pArg1, 0, -1);
            nLocal1 = sub_00000001409D56A0(pArg1, *pArg2);
            *pArg6 = 0;
        }
    }
    *pArg5 = sub_00000001409D4600(pArg1, *pArg2);
    if (*pArg5 == 0)
        return 2;
    if (nLocal1 != 0)
    {
        if (nLocal1 == 1)
        {
            sub_0000000140CCF550(pArg1);
            return 2;
        }
        return 2;
    }
    if (!UnitGetClient(pArg1) || ClientGetState(UnitGetClient(pArg1)) != 4 || !UnitGetRoom(pArg1))
        return 1;
    if (*pArg6 != 0 && (void*)sub_00000001409F6420(pArg1) != (void*)*pArg2 && (void*)sub_00000001409F6480(pArg1) != (void*)*pArg2)
        return 1;
    return sub_0000000140CCBDC0(pArg1, (unsigned short)nArg3, (unsigned short)nArg4, 50);
}
