// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Game;
struct Object_140BEA7E0;
struct UNIT;
struct Unit;
struct Object_140BEA7E0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0
void sub_0000000140BEA2D0(void*, void*);   // 0x0000000140BEA2D0
int sub_0000000140BEA410(void*, void*);   // 0x0000000140BEA410
bool sub_0000000140BEA580(void*, void*);   // 0x0000000140BEA580
void* sub_0000000140C84540(void*);   // 0x0000000140C84540
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910

// 0x0000000140BEA7E0
void sub_0000000140BEA7E0(Game* pArg1, Unit* pArg2, int nArg3, int nArg4)
{
    EVENT_SetEvent(pArg1, pArg2, 3, pArg1->n170 + 1, nArg3, nArg4, 0);
    if (sub_00000001409F67C0((UNIT*)pArg2))
        return;
    if (!sub_0000000140BEA410(pArg1, pArg2))
        return;
    sub_0000000140BEA2D0(pArg1, pArg2);
    if (sub_0000000140BEA580(pArg1, pArg2))
    {
        Object_140BEA7E0* pLocal1 = (Object_140BEA7E0*)sub_0000000140C84540(SUNIT_GetClientFromPlayer((UNIT*)pArg2));
        if (pLocal1)
            pLocal1->n1C = 1;
    }
}
