// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_140EDF890 Object_140EDF890;
typedef struct Object_140EDF890_1 Object_140EDF890_1;
typedef struct UNIT UNIT;
struct Object_140EDF890_1
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
};
struct Object_140EDF890
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(void*);   // 0x00000001403A8EA0
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0

// 0x0000000140EDF890
int sub_0000000140EDF890(Object_140EDF890* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140EDF890_1* pArg4)
{
    int nLocal1;
    int nLocal2;
    unsigned char nLocal3;
    if (pArg2 == pArg3)
        return 0;
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (MONSTERS_IsDead(pArg3))
        return 0;
    nLocal1 = sub_00000001403A8EA0(pArg3);
    nLocal3 = pArg1->n106;
    nLocal2 = sub_00000001403A8E10(nLocal3, nLocal1);
    if (nLocal2 != 453 && nLocal2 != 461)
    {
    }
    else
        goto Label11;
    return 0;
Label11:
    if (sub_00000001409136A0(pArg3))
        return 0;
    ++pArg4->n34;
    return 0;
}
