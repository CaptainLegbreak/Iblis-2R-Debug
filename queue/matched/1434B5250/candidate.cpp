// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434B5250;
struct Object_1434B5250
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char a10[1];
};

void* sub_000000014340D610();   // 0x000000014340D610
void sub_00000001434CDB90(void*, void*);   // 0x00000001434CDB90

// 0x00000001434B5250
void sub_00000001434B5250(Object_1434B5250* pArg1, void* pArg2)
{
    if (!pArg1->p00)
    {
        pArg1->p00 = sub_000000014340D610();
    }
    if (pArg2 && !(char)((unsigned char*)pArg2)[0])
    {
        pArg1->a10[0] = 0;
        return;
    }
    sub_00000001434CDB90(pArg1, pArg2);
}
