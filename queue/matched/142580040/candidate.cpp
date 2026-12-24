void sub_000000014257FF40(float fFirst, float fSecond);   // 0x000000014257FF40

// 0x0000000142580040
void sub_0000000142580040(char* pThis)
{
    sub_000000014257FF40(*(float*)(pThis + 0x60), *(float*)(pThis + 0x64));
}
