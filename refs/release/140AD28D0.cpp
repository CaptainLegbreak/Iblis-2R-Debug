// Starting point from Iblis-2R, Release 0x140260CF0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct PathPoint_140260CF0
{
    unsigned short nX;                  // 0x00
    unsigned short nY;                  // 0x02
};

struct Path
{
    unsigned short nFracX;              // 0x00
    unsigned short nX;                  // 0x02
    unsigned short nFracY;              // 0x04
    unsigned short nY;                  // 0x06
    char _unk08[0x28];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk38[0x90];
    PathPoint_140260CF0 tTarget;        // 0xC8
};

int sub_0000000140B08A30(Path*path,PathPoint_140260CF0 from,PathPoint_140260CF0*out);   // 0x0000000140B08A30

struct Mover_140260CF0
{
    PathPoint_140260CF0 tPosition;      // 0x00
    PathPoint_140260CF0 tTarget;        // 0x04
    char _unk08[0x30];
    Path* pPath;              // 0x38
};

// Sets the path's target, lets the path adjust it from the current position, and stores the result.
// Returns 0 when the adjusted target is the mover's own position, else 1.
// 0x0000000140AD28D0
int sub_0000000140AD28D0(Mover_140260CF0* pMover)
{
    Path* pPath = pMover->pPath;
    pPath->n30 = 0;
    PathPoint_140260CF0 tTarget = pMover->tTarget;
    pPath->tTarget = tTarget;
    PathPoint_140260CF0 tFrom;
    tFrom.nX = pPath->nX;
    tFrom.nY = pPath->nY;
    sub_0000000140B08A30(pPath, tFrom, &tTarget);
    if (pMover->tPosition.nX == tTarget.nX && pMover->tPosition.nY == tTarget.nY)
        return 0;
    pPath->tTarget = tTarget;
    pPath->n34 = 1;
    return 1;
}
