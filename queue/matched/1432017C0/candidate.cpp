// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FD090;
struct Object_1432017C0;
struct Object_1432017C0
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x00000001432017C0
void FT_Stream_ExitFrame(Object_1432017C0* pArg1)
{
    do
    {
    } while (false);
    if (pArg1->p20)
    {
        void* pLocal1 = pArg1->p30;
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pLocal1, pArg1->p00);
            pArg1->p00 = 0;
        } while (false);
    }
    pArg1->p38 = 0;
    pArg1->p40 = 0;
}
