// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E7AD90;
struct Object_142E7AD90_1;
struct Object_142E7AD90
{
    void* p00;                          // 0x00
};
struct Object_142E7AD90_1
{
    void* p00;                          // 0x00
};

int bcStrCmp(void*, void*);   // 0x00000001437763E0

// 0x0000000142E7AD90
bool sub_0000000142E7AD90(void* pArg1, Object_142E7AD90* pArg2, Object_142E7AD90_1* pArg3)
{
    return bcStrCmp(pArg2->p00, pArg3->p00) < 0;
}
