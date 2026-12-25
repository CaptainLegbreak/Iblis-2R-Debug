// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FD090;
struct Object_1431FF650;
struct Object_1431FF650_1;
struct Object_1431FF650_2;
struct Object_1431FF650
{
    char _unk0x00[0x8];
    Object_1431FF650_2* p08;            // 0x08
    char _unk0x10[0x68];
    void* p78;                          // 0x78
    char _unk0x80[0x70];
    Object_1431FF650_1* pF0;            // 0xF0
};
struct Object_1431FF650_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1431FF650_2
{
    char _unk0x00[0x98];
    void* p98;                          // 0x98
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x00000001431FF650
void sub_00000001431FF650(Object_1431FF650* pArg1)
{
    if (pArg1->pF0 && pArg1->pF0->n08 & 1)
    {
        void* pLocal1 = pArg1->p08->p98;
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pLocal1, pArg1->p78);
            pArg1->p78 = 0;
        } while (false);
        pArg1->pF0->n08 &= 0xFFFFFFFE;
        return;
    }
    pArg1->p78 = 0;
}
