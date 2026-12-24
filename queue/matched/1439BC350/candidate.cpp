// Reads two values (0x140CEA9C0, 0x140CEAA00); when the first rose above the stored one while the two stored
// values were equal, calls 0x140CF8850(1.0f). Stores both and returns whether they are equal.

float sub_0000000142995890();   // 0x0000000142995890
float sub_0000000142995830();   // 0x0000000142995830
void sub_0000000142995A10(float fValue);   // 0x0000000142995A10

// 0x00000001439BC350
bool sub_00000001439BC350(float* pFirst, float* pSecond)
{
    const float fFirst = sub_0000000142995890();
    const float fSecond = sub_0000000142995830();
    if (fFirst > *pFirst && *pSecond == *pFirst)
    {
        sub_0000000142995A10(1.0f);
    }
    *pFirst = fFirst;
    *pSecond = fSecond;
    return fSecond == fFirst;
}
