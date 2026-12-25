// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

extern char g_0000000149E81170[];   // 0x0000000149E81170
void sub_000000014053BC30(void*, void*);   // 0x000000014053BC30
void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40
void sub_00000001405F2E90(void*, void*);   // 0x00000001405F2E90

// 0x00000001405F0F70
void sub_00000001405F0F70(void* pArg1)
{
    void* pLocal1 = sub_00000001405F0F40((UNIT*)pArg1);
    if (pLocal1)
    {
        sub_00000001405F2E90(g_0000000149E81170, pLocal1);
        sub_000000014053BC30(pArg1, 0);
    }
}
