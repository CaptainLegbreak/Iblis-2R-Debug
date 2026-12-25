// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B14B30;
struct Object_144B14B30
{
    void* p00;                          // 0x00
};


// 0x0000000144B14B30
void* sub_0000000144B14B30(void* pArg1, void* pArg2, Object_144B14B30* pArg3)
{
    void* pLocal1 = pArg3->p00;
    pArg3->p00 = pArg2;
    return !pLocal1 ? 0 : (void*)((char*)pArg2 - (char*)pLocal1);
}
