// Starting point from Iblis-2R, Release 0x14046AEA0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2GameStrc;
struct UNIT;
struct AiContext;
bool sub_0000000140EE2000(D2GameStrc*, UNIT*); // 0x0000000140EE2000
bool sub_0000000140EE2520(D2GameStrc*, UNIT*); // 0x0000000140EE2520
bool sub_0000000140EE2FB0(D2GameStrc*, UNIT*, AiContext*); // 0x0000000140EE2FB0
void sub_00000001403D47E0(D2GameStrc*, UNIT*, int);

// 0x0000000140EDE7E0
void sub_0000000140EDE7E0(D2GameStrc* game, UNIT* unit, AiContext* context)
{
    if (sub_0000000140EE2000(game, unit))
        return;
    if (sub_0000000140EE2520(game, unit))
        return;
    if (sub_0000000140EE2FB0(game, unit, context))
        return;
    sub_00000001403D47E0(game, unit, 12);
}
