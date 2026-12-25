// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033D6F0;
struct Object_1439E66A0;
struct Object_1439E66A0
{
    char _unk0x00[0x1014];
    unsigned char n1014;                // 0x1014
};

void sub_000000014033D6F0(void*, Object_14033D6F0*);   // 0x000000014033D6F0
int sub_000000014033E450(void*, int, int);   // 0x000000014033E450

// 0x00000001439E66A0
void sub_00000001439E66A0(void* pArg1, Object_1439E66A0* pArg2)
{
    void* pLocal1 = &pArg2->n1014;
    if (!sub_000000014033E450(pLocal1, (int)0x80000000, 4))
    {
        sub_000000014033D6F0(pArg1, (Object_14033D6F0*)pArg2);
    }
}
