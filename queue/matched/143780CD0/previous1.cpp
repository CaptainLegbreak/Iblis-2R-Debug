// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143780CD0;
struct Object_143780CD0_1;
struct Object_143780CD0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int _unk0x2C;
};
struct Object_143780CD0_1
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000143780BC0(void*, void*);   // 0x0000000143780BC0

// 0x0000000143780CD0
unsigned char sub_0000000143780CD0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, Object_143780CD0_1* pArg6)
{
    Object_143780CD0 tLocal1;
    tLocal1.p00 = pArg4;
    tLocal1.n08 = nArg5;
    tLocal1.n0C = !pArg6 ? (unsigned char)0 : (unsigned char)pArg6->n00;
    tLocal1.p10 = (void*)"";
    tLocal1.p18 = pArg1;
    tLocal1.p20 = pArg2;
    tLocal1.n28 = 0;
    void* pLocal2 = pArg3;
    unsigned char nLocal3 = (unsigned char)sub_0000000143780BC0(&tLocal1, &pLocal2);
    if (pArg6)
    {
        pArg6->n00 = tLocal1.n0C;
    }
    return (unsigned char)nLocal3;
}
