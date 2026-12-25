// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001407463E0(void*);   // 0x00000001407463E0
void* sub_000000014074AEB0(int);   // 0x000000014074AEB0

// 0x00000001407465D0
bool sub_00000001407465D0()
{
    void* pLocal1 = sub_000000014074AEB0(24);
    return pLocal1 && sub_00000001407463E0(pLocal1) == 2;
}
