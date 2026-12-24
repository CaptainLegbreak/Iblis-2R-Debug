struct Owner_140CD5930;
bool sub_000000014403DA00(Owner_140CD5930* pOwner, int nMode);   // 0x000000014403DA00

// 0x0000000144033A90
void sub_0000000144033A90(char* p1)
{
    *(int*)(p1 + 0x24) = 4294967295;
    sub_000000014403DA00((Owner_140CD5930*)p1, 0);
}
