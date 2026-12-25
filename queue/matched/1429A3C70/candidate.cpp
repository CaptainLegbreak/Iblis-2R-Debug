// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_000000014299E710(void*, unsigned long long, unsigned int);   // 0x000000014299E710
void* sub_00000001429A3AD0(void*);   // 0x00000001429A3AD0
void* sub_00000001429A3BF0(int);   // 0x00000001429A3BF0

// 0x00000001429A3C70
void* sub_00000001429A3C70(void* pArg1)
{
    void* pLocal1 = sub_00000001429A3BF0(sub_000000014299E710(pArg1, 0, 0));
    if (pLocal1)
    {
        return pLocal1;
    }
    return sub_00000001429A3AD0(pArg1);
}
