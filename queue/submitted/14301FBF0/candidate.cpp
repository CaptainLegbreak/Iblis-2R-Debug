// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14301FBF0;
struct Object_14301FBF0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                  // 0xE8
};

void sub_0000000141066900(void*);   // 0x0000000141066900
void sub_00000001410932A0(void*);   // 0x00000001410932A0
bool sub_00000001411194F0(void*, unsigned char, unsigned char);   // 0x00000001411194F0
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_000000014154A110(void*, void*);   // 0x000000014154A110

// 0x000000014301FBF0
void sub_000000014301FBF0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141384770(pArg1);
    if (sub_00000001411194F0(pLocal1, 0, 2))
    {
        void* pLocal2 = pArg2;
        sub_000000014154A110(&((Object_14301FBF0*)sub_0000000141384770(pArg1))->nE8, pLocal2);
    }
    sub_00000001410932A0(pArg1);
    sub_0000000141066900(pArg2);
}
