// 0x000000014051EF90  Source/D2Client/Game/ControllerManager.cpp
// D2R-only (controller targeting): whether an id is set (not -1) and 0x140117BD0 finds it (any third key). A member:
// the object in rcx is not used.

int sub_00000001404D2370(unsigned char nType, int nId, int nKey);   // 0x00000001404D2370

// 0x000000014051EF90
bool sub_000000014051EF90(void* pUnused, unsigned char nType, int nId)
{
    return nId != -1 && sub_00000001404D2370(nType, nId, -1) != -1;
}
