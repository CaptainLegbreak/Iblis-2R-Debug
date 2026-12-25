// The 1.14d version in Iblis-Codex: same name.
int sub_000000014084E5C0(void* pText, int nValue, unsigned char bPrefixSign);   // 0x000000014084E5C0
void sub_000000014084E700(void* pText, int nMin, int nMax, unsigned char bPrefixSign, unsigned char bShort);   // 0x000000014084E700

// 0x000000014084E870
void SKILLDESC_FormatValueOrRange(void* pText, int nMin, int nMax, unsigned char bPrefixSign)
{
    if (nMin == nMax)
        sub_000000014084E5C0(pText, nMin, bPrefixSign);
    else
        sub_000000014084E700(pText, nMin, nMax, bPrefixSign, 1);
}
