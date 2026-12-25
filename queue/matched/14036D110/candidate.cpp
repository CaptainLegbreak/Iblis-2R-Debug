// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001403624E0(void*, void*);   // 0x00000001403624E0
void sub_00000001419E4010(void*, bool);   // 0x00000001419E4010
void* sub_00000001419E47F0(void*);   // 0x00000001419E47F0

// 0x000000014036D110
void sub_000000014036D110(void** pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001419E47F0((void*)"s_drawTilePresetCoords");
    bool bLocal2 = sub_00000001403624E0(pArg1[0], (void*)"true");
    sub_00000001419E4010(pLocal1, bLocal2);
    void* pLocal3 = sub_00000001419E47F0((void*)"s_drawTranslatedFloorTiles");
    bool bLocal4 = sub_00000001403624E0(pArg1[0], (void*)"true");
    sub_00000001419E4010(pLocal3, bLocal4);
    void* pLocal5 = sub_00000001419E47F0((void*)"s_drawTranslatedFloorTileLabels");
    sub_00000001419E4010(pLocal5, false);
}
