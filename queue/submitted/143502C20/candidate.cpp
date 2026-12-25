// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Buffer;
struct Object_143564070;
struct Object_143502C20;
struct Object_143502C20
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7F];
    unsigned char n90;                  // 0x90
};

extern char g_000000014820B268[];   // 0x000000014820B268
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000143501D50(void*);   // 0x0000000143501D50
void sub_000000014352B0D0(Object_143564070*);   // 0x000000014352B0D0

// 0x0000000143502C20
void sub_0000000143502C20(Object_143502C20* pArg1) noexcept
{
    pArg1->p00 = g_000000014820B268;
    if (pArg1->p08)
    {
        sub_000000014352B0D0((Object_143564070*)pArg1->p08);
    }
    FreeBuffer(*(Buffer*)(&pArg1->n90));
    FreeBuffer(*(Buffer*)(&pArg1->n10));
    sub_0000000143501D50(pArg1);
}
