// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
bool sub_00000001409D5A90(void*, void*);   // 0x00000001409D5A90

// 0x00000001404D2EA0
int sub_00000001404D2EA0(int nArg1, int nArg2)
{
    void* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal2 = sub_00000001409D4A50(pLocal1, nArg1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    if (!sub_00000001409D5A90(pLocal1, pLocal2))
    {
        return 0;
    }
    return 1;
}
