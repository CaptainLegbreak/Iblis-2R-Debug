void* sub_00000001403A13D0(int);   // 0x00000001403A13D0
void CUNIT_RemoveUnitFromTable(void*, int, int, int, void*, int);   // 0x00000001403A16F0
// iblis: differs the original call passes two extra arguments that the verified definition does not use

// 0x000000014039AA90
void CUNIT_RemoveClientSideUnit(int nArg1, int nArg2, void* pArg3, int nArg4)
{
    int nLocal1 = nArg1 & 0x7f;
    void* pLocal2 = sub_00000001403A13D0(nArg2);
    CUNIT_RemoveUnitFromTable(pLocal2, nLocal1, nArg1, nArg2, pArg3, nArg4);
}
