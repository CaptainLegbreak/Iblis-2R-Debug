// 0x0000000142E71590  registers a "Frame" entry for the value, then hands it to the object 0x140F13780 returns
// D2R-only (unidentified, next to 0x140ED7DA0). The first parameter is not used.

void sub_0000000142EF4E30(void* pValue, int nIndex, const char* szName);   // 0x0000000142EF4E30
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
void sub_0000000142EF8EC0(void* pTarget, void* pValue);   // 0x0000000142EF8EC0

// 0x0000000142E71590
void sub_0000000142E71590(void* pUnused, void* pValue)
{
    sub_0000000142EF4E30(pValue, -1, "Frame");
    void* pTarget = sub_0000000142EF8B50();
    sub_0000000142EF8EC0(pTarget, pValue);
}
