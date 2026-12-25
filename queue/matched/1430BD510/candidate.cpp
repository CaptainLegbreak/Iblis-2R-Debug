// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430BD510;
struct Object_1430BD510
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};


// 0x00000001430BD510
void sub_00000001430BD510(Object_1430BD510* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p08 = pArg4;
    pArg1->p10 = pArg5;
    pArg1->p18 = pArg6;
}
