// 0x000000014051EED0  Source/D2Client/Game/ControllerManager.cpp
// D2R-only (controller targeting): whether an id is set (not -1) and 0x1403377D0 does not reject it. A member:
// the object in rcx is not used.

bool sub_00000001409DC850(int nId);   // 0x00000001409DC850

// 0x000000014051EED0
bool sub_000000014051EED0(void* pUnused, int nId)
{
    return nId != -1 && !sub_00000001409DC850(nId);
}
