// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void* sub_0000000140913EA0(UNIT*);   // 0x0000000140913EA0
int DataTablesGetNumStateBlocks(unsigned char);   // 0x00000001409D4040
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001409D1F90
void sub_00000001409D1F90(void* pArg1)
{
    void* pLocal1 = sub_0000000140913EA0((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    memset(pLocal1, 0, (long long)DataTablesGetNumStateBlocks(UnitGetGameVersion((UNIT const*)pArg1)) << 2);
}
