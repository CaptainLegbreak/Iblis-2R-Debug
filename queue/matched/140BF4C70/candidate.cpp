// Says whether an area skill has to leave out its range check because the client is still working on this frame's event.
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x170];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
bool sub_0000000140B99C50(D2GameStrc* ptGame);   // 0x0000000140B99C50
bool sub_00000001409F5310(UNIT* hUnit, int nFrame);   // 0x00000001409F5310
int sub_0000000140BF8520(void*, void*, void*, int, int);   // 0x0000000140BF8520
void sub_00000001409F52A0(UNIT* hUnit, int nFrame, int nDelay);   // 0x00000001409F52A0
int UnitGetField188(UNIT*);   // 0x00000001409F51F0
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140BF4C70
bool sub_0000000140BF4C70(D2GameStrc* ptGame, UNIT* hUnit, D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel)
{
    if (!sub_0000000140B99C50(ptGame))
        return false;
    if (!(ptSkillsTxt->an24[1] & gdwBitMasks[7]) || !(ptSkillsTxt->an24[0] & gdwBitMasks[5]))
        return false;
    if (sub_00000001409F5310(hUnit, ptGame->dwGameFrame))
    {
        int nDelay = sub_0000000140BF8520(ptGame, hUnit, ptSkillsTxt, nSkillId, nSkillLevel);
        sub_00000001409F52A0(hUnit, ptGame->dwGameFrame, nDelay);
        return false;
    }
    int nFrames = UnitGetField188(hUnit) - ptGame->dwGameFrame;
    int nNextFrame = UnitGetField188(hUnit);
    DebugTrace("DEBUG IsAreaUnitSuppressed: suppressing range check due to client processing, next tick for client immediate at frame %d, in %d", nNextFrame, nFrames);
    return true;
}
