// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CF54B0;
struct Object_143CF54B0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

void* sub_0000000143CA9DC0(void*, void*);   // 0x0000000143CA9DC0

// 0x0000000143CF54B0
void* sub_0000000143CF54B0(Object_143CF54B0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    sub_0000000143CA9DC0(pLocal1, pArg2);
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    return pArg1;
}
