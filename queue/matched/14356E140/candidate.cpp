// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14352C880;
struct Object_14356E010;
struct Object_14356E140;
struct Object_14356E140
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x28];
    E8 n40;                             // 0x40
    char _unk0x41[0x57];
    void* p98;                          // 0x98
};

void sub_000000014352C880(Object_14352C880*, void*);   // 0x000000014352C880
bool sub_00000001435314D0(void*, void*);   // 0x00000001435314D0
void sub_000000014356E010(Object_14356E010*, unsigned char);   // 0x000000014356E010

// 0x000000014356E140
void sub_000000014356E140(Object_14356E140* pArg1)
{
    if (pArg1->n40 == (E8)3)
    {
        return;
    }
    sub_000000014352C880((Object_14352C880*)pArg1->p10, pArg1->p98);
    if (sub_00000001435314D0(&pArg1->p98, (void*)""))
    {
        sub_000000014356E010((Object_14356E010*)pArg1, 2);
    }
}
