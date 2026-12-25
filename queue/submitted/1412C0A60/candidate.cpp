// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412C0A60;
struct Object_1412C0A60_1;
struct Object_1412C0A60
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
};
struct Object_1412C0A60_1
{
    int _unk0x00[33];
};

void sub_0000000141093470(void*);   // 0x0000000141093470
void* sub_00000001412B20C0(void*, void*);   // 0x00000001412B20C0

// 0x00000001412C0A60
void* sub_00000001412C0A60(Object_1412C0A60* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = pArg1;
    sub_00000001412B20C0(pLocal1, pArg2);
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg5;
    pArg1->n20 = nArg4;
    *(Object_1412C0A60_1*)(&pArg1->n24) = *(Object_1412C0A60_1*)pArg6;
    sub_0000000141093470(pArg2);
    return pArg1;
}
