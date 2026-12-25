// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A15690;
struct Object_144A15690_1;
struct Object_144A15690
{
    void* p00;                          // 0x00
};
struct Object_144A15690_1
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
};

void* sub_0000000143D78470(void*);   // 0x0000000143D78470
void* sub_0000000143D79430(void*);   // 0x0000000143D79430
void* sub_0000000144A18640(void*, void*, void*);   // 0x0000000144A18640
void* sub_0000000144A199C0(void*, void*);   // 0x0000000144A199C0

// 0x0000000144A15690
void* sub_0000000144A15690(Object_144A15690_1* pArg1, void* pArg2)
{
    void* pLocal3;
    void* pLocal2 = ((Object_144A15690*)sub_0000000144A199C0(&pLocal3, pArg2))->p00;
    void* pLocal4 = pLocal2;
    void* pLocal5 = sub_0000000143D79430(&pArg1->nB0);
    void* pLocal6 = sub_0000000143D78470(&pArg1->nB0);
    void* pLocal1 = sub_0000000144A18640(pLocal6, pLocal5, pLocal4);
    return pLocal1;
}
