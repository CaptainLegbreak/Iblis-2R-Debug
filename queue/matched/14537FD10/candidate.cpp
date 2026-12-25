// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14537FD10;
struct Object_14537FD10_1;
struct Object_14537FD10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14537FD10_1
{
    void* _unk0x00[3];
};

void sub_00000001453790B0(void*, void*, void*);   // 0x00000001453790B0
void sub_000000014537E290(void*);   // 0x000000014537E290
void* sub_000000014537E6B0(void*, void*);   // 0x000000014537E6B0
void* sub_00000001453807A0(void*);   // 0x00000001453807A0

// 0x000000014537FD10
void* sub_000000014537FD10(Object_14537FD10* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001453807A0(&pArg1->n08);
    Object_14537FD10_1 tLocal2;
    sub_00000001453790B0(pArg2, sub_000000014537E6B0(pLocal1, &tLocal2), 0);
    sub_000000014537E290(&tLocal2);
    return pArg2;
}
