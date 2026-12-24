// Creates a table (0x1411E4F40, kind 7) with the hash 0x1411E5150, the equality 0x1411E5180 and the release
// 0x00000001436AA830 callbacks. Written from the disassembly.

struct sub_00000001436AA830_Object;

unsigned long long sub_00000001436A9170(const void* pData, unsigned long long nSize);   // 0x00000001436A9170
int sub_00000001436A9210(const void* pFirst, unsigned long long nFirstSize, const void* pSecond, unsigned long long nSecondSize);   // 0x00000001436A9210
void sub_00000001436AA830(sub_00000001436AA830_Object* pObject);   // 0x00000001436AA830
void sub_00000001436A8BC0(void* pTable, int nKind, unsigned long long (*pfHash)(const void*, unsigned long long), int (*pfEqual)(const void*, unsigned long long, const void*, unsigned long long), void (*pfRelease)(sub_00000001436AA830_Object*));   // 0x00000001436A8BC0

// 0x00000001436A9AE0
void sub_00000001436A9AE0(void* pTable)
{
    sub_00000001436A8BC0(pTable, 7, sub_00000001436A9170, sub_00000001436A9210, sub_00000001436AA830);
}
