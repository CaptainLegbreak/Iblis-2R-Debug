// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FD090;
struct Object_14324AE40;
struct Object_14324AE40
{
    void* p00;                          // 0x00
    char _unk0x08[0x70];
    void* p78;                          // 0x78
    char _unk0x80[0x8];
    void* p88;                          // 0x88
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x000000014324AE40
void sub_000000014324AE40(void* pArg1)
{
    Object_14324AE40* pLocal1 = (Object_14324AE40*)pArg1;
    if (pLocal1)
    {
        void* pLocal2 = pLocal1->p00;
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pLocal2, pLocal1->p78);
            pLocal1->p78 = 0;
        } while (false);
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pLocal2, pLocal1->p88);
            pLocal1->p88 = 0;
        } while (false);
    }
}
