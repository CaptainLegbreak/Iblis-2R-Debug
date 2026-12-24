// Forwarder: calls 0x1419C7790 with a null first argument, then the object and the four doubles. Written from the
// disassembly.

void sub_0000000145148790(void* pContext, void* pObject, double dFirst, double dSecond, double dThird, double dFourth);   // 0x0000000145148790

// 0x0000000145141FB0
void sub_0000000145141FB0(void* pObject, double dFirst, double dSecond, double dThird, double dFourth)
{
    sub_0000000145148790(nullptr, pObject, dFirst, dSecond, dThird, dFourth);
}
