// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1406155F0;
struct UNIT;
struct Object_1406155F0
{
    char _unk0x00[0x1FB];
    unsigned char n1FB;                     // 0x1FB
};
struct UNIT
{
    char _unk0x00[0xC];
    unsigned int dwAnimMode;                // 0x0C
};

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
void CUNIT_SetPathTargetToTargetUnit(void*, int);   // 0x00000001403A01F0
void sub_00000001403A02E0(void*);   // 0x00000001403A02E0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
bool sub_000000014049CD50(void*, int);   // 0x000000014049CD50
// iblis: differs the types here are placeholders, and the code is the same
void MONSTER_OwnerMissileHit(void*);   // 0x0000000140614440
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001406144B0(UNIT*);   // 0x00000001406144B0
int sub_00000001409E9620(D2DynamicPathStrc*);   // 0x00000001409E9620
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9E80(void*, int);   // 0x00000001409E9E80
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
void sub_0000000140A658C0(void*);   // 0x0000000140A658C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001406155F0
void sub_00000001406155F0(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    if (!pLocal1)
        return;
    if (UnitGetType(pArg1) != 1)
        return;
    if (pLocal1->dwAnimMode >= 16)
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    short nLocal3 = sub_00000001403A8E10(nLocal2, sub_00000001403A8EA0(pArg1));
    if (pLocal1->dwAnimMode == 13 && nLocal3 != 78)
    {
        D2DynamicPathStrc* pLocal4 = sub_00000001409F41F0(pArg1);
        if (!pLocal4)
            return;
        sub_0000000140A658C0(pLocal4);
        sub_00000001409E9E80(pLocal4, 0);
        sub_00000001409E9620((D2DynamicPathStrc*)pLocal4);
        sub_000000014049CD50(pArg1, 3);
        return;
    }
    if (UnitGetEnemy(pArg1))
        CUNIT_SetPathTargetToTargetUnit(pArg1, 0);
    Object_1406155F0* pLocal5 = (Object_1406155F0*)sub_00000001403A85A0(nLocal2, nLocal3);
    if (!pLocal5)
        return;
    if (pLocal5->n1FB)
    {
        switch (UnitGetMode((UNIT const*)pArg1))
        {
        case 8:
            if (nLocal3 == 110)
                return;
            if (nLocal3 == 403 || nLocal3 == 404)
            {
                sub_000000014049CD50(pArg1, 8);
                sub_00000001403A02E0(pArg1);
                return;
            }
            break;
        case 9:
            if (nLocal3 == 403 || nLocal3 == 404)
            {
                sub_000000014049CD50(pArg1, 8);
                sub_00000001403A02E0(pArg1);
                return;
            }
            break;
        case 10:
            if (nLocal3 == 136)
            {
                sub_000000014049CD50(pArg1, 11);
                sub_00000001403A02E0(pArg1);
                return;
            }
            break;
        case 11:
            if (nLocal3 == 136)
                return;
            break;
        case 2:
            if (nLocal3 == 231 || nLocal3 == 118)
                return;
            break;
        case 4:
            if (nLocal3 == 403 || nLocal3 == 404)
            {
                sub_000000014049CD50(pArg1, 8);
                sub_00000001403A02E0(pArg1);
                return;
            }
            if (nLocal3 == 497)
            {
                MONSTER_OwnerMissileHit(pArg1);
                sub_00000001406144B0(pArg1);
            }
            break;
        case 5:
            if (nLocal3 == 403 || nLocal3 == 404)
            {
                sub_000000014049CD50(pArg1, 8);
                sub_00000001403A02E0(pArg1);
                return;
            }
            break;
        case 14:
            if (nLocal3 == 247)
                return;
            break;
        case 12:
            if (nLocal3 == 284)
                return;
        }
    }
    if (sub_00000001409F4340(pArg1))
    {
        sub_000000014049CD50(pArg1, 1);
        sub_00000001403A02E0(pArg1);
        return;
    }
    if (!sub_00000001409F3980(pArg1, 0x2000))
    {
        sub_000000014049CD50(pArg1, 1);
        sub_00000001403A02E0(pArg1);
    }
}
