// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144814AF0;
struct Object_144814AF0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000144811200(void*, void*);   // 0x0000000144811200
void* sub_0000000144815F20(void*);   // 0x0000000144815F20
void* sub_000000014481E000(void*);   // 0x000000014481E000

// 0x0000000144814AF0
void sub_0000000144814AF0(Object_144814AF0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)112, pArg2);
    void* pLocal2 = sub_0000000144815F20(sub_000000014481E000(&pArg1->n08));
    sub_0000000144811200(pLocal1, pLocal2);
}
