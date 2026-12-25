// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B93FC0;
struct Object_143B93FC0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    int n30;                            // 0x30
    char _unk0x34[0x84];
    void* pB8;                          // 0xB8
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
    void* pD0;                          // 0xD0
};


// 0x0000000143B93FC0
void sub_0000000143B93FC0(Object_143B93FC0* pArg1, void* pArg2, int nArg3)
{
    pArg1->p10 = 0;
    pArg1->n30 = 0;
    pArg1->pC8 = pArg2;
    pArg1->pB8 = pArg2;
    pArg1->pC0 = (pArg1->pD0 = &((char*)pArg2)[nArg3]);
}
