// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143346060;
struct Object_143346060
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};

void* sub_000000014330A7F0(void*, int);   // 0x000000014330A7F0

// 0x0000000143346060
void sub_0000000143346060(void* pArg1, void* pArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    Object_143346060* pLocal1 = (Object_143346060*)sub_000000014330A7F0((char*)pArg1 - 32, 34);
    pLocal1->p10 = pArg2;
    pLocal1->n18 = nArg3;
    pLocal1->n1C = nArg4;
    pLocal1->n20 = Byte(nArg5) == Byte(0) ? 57 : 42;
}
