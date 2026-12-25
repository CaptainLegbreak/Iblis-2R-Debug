// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

void* sub_000000014039E720();   // 0x000000014039E720
void sub_000000014057C200(void*);   // 0x000000014057C200
void sub_00000001405F0EB0(void*);   // 0x00000001405F0EB0
void sub_00000001405F1200(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
void sub_00000001405F13B0(void*, int, int, int, int);   // 0x00000001405F13B0
void sub_00000001405F23F0(UNIT*, int);   // 0x00000001405F23F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(void*, int, int);   // 0x0000000140AE5EE0
void sub_0000000140AF2420(void*, unsigned char);   // 0x0000000140AF2420

// 0x000000014057C4D0
void sub_000000014057C4D0(UNIT* pArg1)
{
    void* pLocal1 = sub_0000000140AE5EE0(UnitGetRoom(pArg1), 3, 625);
    if (!pLocal1)
        return;
    sub_00000001405F0EB0(pArg1);
    sub_00000001405F1200(pArg1, 0, 0, 300);
    sub_00000001405F1270(pArg1, 0, 0, -2, 1);
    sub_00000001405F13B0(pArg1, 0, 0, 5, 0);
    sub_00000001405F23F0(pArg1, 0);
    sub_0000000140AF2420(pLocal1, 1);
    sub_000000014057C200(sub_000000014039E720());
}
