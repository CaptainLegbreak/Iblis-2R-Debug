// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143365220;
struct Object_143365220
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};


namespace pm_dx12 { void InitAliasingBarrier(Object_143365220* barrier, void* pArg2, void* pArg3); }

// 0x0000000143365220
void pm_dx12::InitAliasingBarrier(Object_143365220* barrier, void* pArg2, void* pArg3)
{
    barrier->n00 = 1;
    barrier->n04 = 0;
    barrier->p08 = pArg2;
    barrier->p10 = pArg3;
}
