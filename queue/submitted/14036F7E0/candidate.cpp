// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int gfGameRunning;   // 0x0000000149D2BB08
bool sub_000000014036F070();   // 0x000000014036F070
bool sub_00000001404D5F40(unsigned short, unsigned char);   // 0x00000001404D5F40

// 0x000000014036F7E0
bool sub_000000014036F7E0(void* pArg1)
{
    if (!sub_000000014036F070() || !gfGameRunning)
    {
        return false;
    }
    return sub_00000001404D5F40(256, 1);
}
