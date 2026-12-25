// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145203440;
struct Object_145203440
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2();
};

void sub_0000000145200D40(void*, int);   // 0x0000000145200D40

// 0x0000000145203440
unsigned char sub_0000000145203440(Object_145203440** pArg1)
{
    if (!(*pArg1)->Slot2())
        return 0;
    Object_145203440* pLocal1 = *pArg1;
    sub_0000000145200D40(pLocal1, 10);
    return 1;
}
