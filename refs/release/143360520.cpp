// Starting point from Iblis-2R, Release 0x1409B7270 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Object_1409C5D00
{
    const void* pVtbl;
    unsigned char pad8[0x18];
    const void* pVtbl2;
};

struct sub_0000000143360520_Sink
{
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void Add(Object_1409C5D00* pNode) = 0;
};

struct sub_0000000143360520_Owner
{
    unsigned char pad0[0x10];
    sub_0000000143360520_Sink* pSink;
};

extern const char g_0000000141679510[];
extern const char g_0000000141678D78[];

void sub_00000001409C5D00(Object_1409C5D00* pThis);
void sub_00000001409C0750(Object_1409C5D00* pNode);

// 0x0000000143360520
void sub_0000000143360520(sub_0000000143360520_Owner* pOwner, Object_1409C5D00* pNode)
{
    if (!pNode)
        return;
    sub_0000000143360520_Sink* pSink = pOwner->pSink;
    pNode->pVtbl = g_0000000141679510;
    pNode->pVtbl2 = g_0000000141678D78;
    sub_00000001409C5D00(pNode);
    sub_00000001409C0750(pNode);
    pSink->Add(pNode);
}
