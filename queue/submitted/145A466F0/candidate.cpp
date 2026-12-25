// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Static_145A4CB40
{
    ~Static_145A4CB40();   // 0x0000000145A4CB40
    void* _unk0x00[1];
};
extern char g_0000000149D13810[];   // 0x0000000149D13810

// 0x0000000145A466F0
void* valueAllocator()
{
    static Static_145A4CB40 s_t149D13800;
    return g_0000000149D13810;
}
