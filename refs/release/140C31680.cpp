// Starting point from Iblis-2R, Release 0x1403AC3F0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Dispatches an event to the handler for the target's class: looks up the target's record (by id for a type-3
// target, else id 0) and calls the class's handler from the table when the class is 1 to 70.
struct Game_1403AC3F0
{
    char pad000[0x106];
    unsigned char nVersion;     // 0x106
};

struct Target_1403AC3F0
{
    int nType;                  // 0x00
    int nId;                    // 0x04
};

struct Record_1403AC3F0
{
    char pad00[0x2E];
    short nClass;               // 0x2E
};

void* sub_00000001403A81B0(unsigned char nType, int nId);   // 0x00000001403A81B0

typedef void (*Handler_1403AC3F0)(Game_1403AC3F0* pGame, Target_1403AC3F0* pTarget, void* pEvent);
extern Handler_1403AC3F0 const g_0000000141573C40[];

// 0x0000000140C31680
void sub_0000000140C31680(Game_1403AC3F0* pGame, Target_1403AC3F0* pTarget, void* pEvent)
{
    int nId = (pTarget && pTarget->nType == 3) ? pTarget->nId : 0;
    Record_1403AC3F0* pRecord = static_cast<Record_1403AC3F0*>(sub_00000001403A81B0(pGame->nVersion, nId));
    if (pRecord)
    {
        short nClass = pRecord->nClass;
        if (nClass >= 1 && nClass <= 70)
            g_0000000141573C40[nClass](pGame, pTarget, pEvent);
    }
}
