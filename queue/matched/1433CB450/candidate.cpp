// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


unsigned char pmIsCubeType(unsigned char);   // 0x00000001433CB2B0

// 0x00000001433CB450
int pmGetSliceCount(unsigned char t, int arrayLayers)
{
    return pmIsCubeType(t) ? arrayLayers * 6 : arrayLayers;
}
