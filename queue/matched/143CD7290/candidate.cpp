// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143CD7290;
struct Object_143CD7290_1;
struct Object_143CD7290_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                      // 0x0C
};
struct Object_143CD7290
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                      // 0x0C
};

bool sub_0000000143CCF520(void*, void*);   // 0x0000000143CCF520
// iblis: differs its result is read at the size this caller uses

// 0x0000000143CD7290
bool sub_0000000143CD7290(Object_143CD7290* pArg1, Object_143CD7290_1* pArg2)
{
    return pArg1->p00 == pArg2->p00 && Byte(pArg1->n08) == Byte(pArg2->n08) && pArg1->n09 == pArg2->n09 && sub_0000000143CCF520(&pArg1->n0C, &pArg2->n0C);
}
