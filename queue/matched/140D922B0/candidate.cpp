// Objects.cpp: runs 0x14050E920 on the context, then 0x140491910 on its unit at +0x08 with 1.

struct D2UnitStrc;

struct sub_0000000140D922B0_Context
{
    void* pGame;                                     // +0x00
    D2UnitStrc* pUnit;                               // +0x08
};

void sub_0000000140D92180(sub_0000000140D922B0_Context* pContext);   // 0x0000000140D92180
void sub_0000000140C9D080(D2UnitStrc* pUnit, unsigned char nValue);   // 0x0000000140C9D080

// 0x0000000140D922B0
void sub_0000000140D922B0(sub_0000000140D922B0_Context* pContext)
{
    sub_0000000140D92180(pContext);
    sub_0000000140C9D080(pContext->pUnit, 1);
}
