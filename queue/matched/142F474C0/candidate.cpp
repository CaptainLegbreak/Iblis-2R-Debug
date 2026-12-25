// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0

// 0x0000000142F474C0
void* sub_0000000142F474C0(void* pArg1, void* pArg2, int nArg3)
{
    sub_00000001404109E0(pArg2, (void*)"%dx%d", nArg3 * 9, nArg3 * 9);
    if (nArg3 == 0x400)
    {
        return sub_000000014033D8E0(pArg2, (void*)" (4K optimal)");
    }
    if (nArg3 == 512)
    {
        return sub_000000014033D8E0(pArg2, (void*)" (1080p optimal)");
    }
    if (nArg3 == 256)
    {
        return sub_000000014033D8E0(pArg2, (void*)" (Switch)");
    }
}
