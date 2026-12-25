// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FD090;
struct Object_1432304A0;
struct Object_1432304A0_1;
struct Object_1432304A0
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
};
struct Object_1432304A0_1
{
    char _unk0x00[0x98];
    void* p98;                          // 0x98
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x00000001432304A0
void sub_00000001432304A0(Object_1432304A0* pArg1)
{
    Object_1432304A0_1* pLocal1 = (Object_1432304A0_1*)pArg1->p00;
    void* pLocal2 = pLocal1->p98;
    do
    {
        sub_00000001431FD090((Object_1431FD090*)pLocal2, pArg1->p20);
        pArg1->p20 = 0;
    } while (false);
    pArg1->n18 = 0;
}
