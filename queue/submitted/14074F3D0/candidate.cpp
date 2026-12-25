// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* UnitGetFromId(int, int);   // 0x000000014039C750
bool sub_00000001404BA380(int*);   // 0x00000001404BA380

// 0x000000014074F3D0
void* sub_000000014074F3D0(void* pArg1)
{
    void* pLocal1 = 0;
    int nLocal2;
    if (sub_00000001404BA380(&nLocal2))
    {
        pLocal1 = UnitGetFromId(nLocal2, 1);
    }
    return pLocal1;
}
