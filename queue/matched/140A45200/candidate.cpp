// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern unsigned int gdwBitMasks[];   // 0x0000000146016440

// 0x0000000140A45200
bool sub_0000000140A45200(void* pArg1)
{
    return ((unsigned char*)pArg1)[0] & ((int*)gdwBitMasks)[3] ? true : false;
}
