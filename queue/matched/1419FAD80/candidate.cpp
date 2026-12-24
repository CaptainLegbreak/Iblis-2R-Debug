// Fog save file (D2R-only): stores the pointer it is given at +0x60.

struct sub_00000001419FAD80_SaveFile
{
    char _unk0x00[0x60];
    void* pField60;                                  // +0x60
};

// 0x00000001419FAD80
void sub_00000001419FAD80(sub_00000001419FAD80_SaveFile* pSaveFile, void* pValue)
{
    pSaveFile->pField60 = pValue;
}
