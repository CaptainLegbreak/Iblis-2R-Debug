// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001414DCB60
bool dmFixture_GetOwnerBody(void* pArg1, void* pArg2)
{
    return (unsigned short)*(short*)((char*)&pArg1 + 6) == (unsigned short)*(short*)((char*)&pArg2 + 6) && (int)pArg1 == (int)pArg2 && (unsigned short)*(short*)((char*)&pArg1 + 4) == (unsigned short)*(short*)((char*)&pArg2 + 4);
}
