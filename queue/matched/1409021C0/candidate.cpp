// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409021C0;
struct Object_1409021C0
{
    void* p00;                          // 0x00
};

int SStrCmpI(void*, void*);   // 0x0000000140335800

// 0x00000001409021C0
bool sub_00000001409021C0(Object_1409021C0* pArg1, void* pArg2)
{
    return !SStrCmpI(pArg1->p00, pArg2);
}
