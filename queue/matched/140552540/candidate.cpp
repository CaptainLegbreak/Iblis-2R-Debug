// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* UnitGetFromId(int, int);   // 0x000000014039C750
void* sub_000000014039C810(void*);   // 0x000000014039C810
bool sub_0000000140A6AC30(void*);   // 0x0000000140A6AC30

// 0x0000000140552540
bool sub_0000000140552540(int nArg1)
{
    void* pLocal1 = UnitGetFromId(nArg1, 0);
    void* pLocal2 = sub_000000014039C810(pLocal1);
    return pLocal1 && pLocal2 && !sub_0000000140A6AC30(pLocal2) ? 0 : 1;
}
