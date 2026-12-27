// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct D2GameStrc;
struct ROOM;
struct UNIT
{
    char _unk0x00[0x124];
    int dwFlags;                        // 0x124
};

void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_00000001409F5800(void*, int);   // 0x00000001409F5800
void sub_00000001409F5B70(void*, int);   // 0x00000001409F5B70
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F84E0(UNIT*, void*, int, int);   // 0x00000001409F84E0
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_BlockCollisionPath(UNIT*, ROOM*, int, int);   // 0x00000001409F85B0
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
int sub_0000000140A81540(void*, void*);   // 0x0000000140A81540
void sub_0000000140A81A40(UNIT*);   // 0x0000000140A81A40
int sub_0000000140C09890(D2GameStrc*, UNIT*);   // 0x0000000140C09890
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C16700(UNIT*, int);   // 0x0000000140C16700
void sub_0000000140D9BAB0(void*, void*, void*);   // 0x0000000140D9BAB0
void sub_0000000140DD9FE0(void*, void*);   // 0x0000000140DD9FE0

// 0x0000000140C099D0
void sub_0000000140C099D0(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, ROOM* pArg4, int nArg5, int nArg6)
{
    if (!pArg4)
        return;
    sub_00000001409F84E0(pArg3, pArg4, nArg5, nArg6);
    UNITS_BlockCollisionPath((UNIT*)pArg3, pArg4, nArg5, nArg6);
    sub_0000000140A81540(pArg3, pArg4);
    sub_0000000140A81A40((UNIT*)pArg3);
    sub_00000001409F4720((UNIT*)pArg3, 1);
    UNITS_ChangeAnimMode((UNIT*)pArg3, 3);
    sub_0000000140A43DE0((UNIT*)pArg3, 255);
    sub_00000001409F5B70(pArg3, 1);
    sub_0000000140C16700((UNIT*)pArg3, sub_0000000140C09890(pArg1, (UNIT*)pArg3));
    sub_00000001409F5800(pArg3, 1);
    sub_0000000140DD9FE0(pArg1, pArg3);
    sub_00000001409F5800(pArg3, 0);
    pArg3->dwFlags &= -8193;
    if (pArg2)
        sub_0000000140D9BAB0(pArg1, pArg2, pArg3);
}
