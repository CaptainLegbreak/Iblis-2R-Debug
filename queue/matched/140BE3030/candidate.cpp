// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

void sub_0000000140C83A00(void*, int, unsigned int, int, int);   // 0x0000000140C83A00
// iblis: differs this caller does not show the class behind the pointer
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140BE3030
int sub_0000000140BE3030(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    D2ClientStrc* pLocal1 = UnitGetClient(pArg2);
    if (!pLocal1)
        return 0;
    sub_0000000140C83A00(pLocal1, nArg3, nArg4, nArg5, nArg6);
    return 1;
}
