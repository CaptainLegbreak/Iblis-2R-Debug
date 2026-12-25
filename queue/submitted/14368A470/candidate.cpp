// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14368A470;
struct Object_14368A470
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

extern char g_0000000149ADD390[];   // 0x0000000149ADD390
bool sub_000000014368A400(void*);   // 0x000000014368A400
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40

// 0x000000014368A470
int sub_000000014368A470(void* pArg1, Object_14368A470* pArg2)
{
    pArg2->p18 = pArg2->p10;
    if (!sub_000000014368A400(pArg2->p10))
    {
        sub_0000000143694A40(pArg1, g_0000000149ADD390);
    }
    return 0;
}
