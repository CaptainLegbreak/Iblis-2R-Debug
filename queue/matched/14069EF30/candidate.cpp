// Reads the "Always Run" setting and applies it through 0x14008DE60.

void sub_00000001419C66D0(const char* szName, int* pValue);   // 0x00000001419C66D0
void sub_00000001403681C0(int nValue);   // 0x00000001403681C0

// 0x000000014069EF30
void sub_000000014069EF30()
{
    int nValue = 0;
    sub_00000001419C66D0("Always Run", &nValue);
    sub_00000001403681C0(nValue);
}
