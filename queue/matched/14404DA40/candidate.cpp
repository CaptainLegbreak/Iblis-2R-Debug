// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14404DA40;
struct Object_14404DA40
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_000000014404B6D0(void*, int);   // 0x000000014404B6D0

// 0x000000014404DA40
void sub_000000014404DA40(Object_14404DA40* pArg1)
{
    void* pLocal1 = pArg1->p10;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = sub_000000014404B6D0(pLocal1, 1);
        return;
    }
    pLocal2 = 0;
}
