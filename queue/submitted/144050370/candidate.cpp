// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141560B00;
struct Object_144050370;
struct Object_144050370_1;
struct Object_144050370
{
    long long _unk0x00[4];
};
struct Object_144050370_1
{
    void* _unk0x00[4];
};

void* sub_0000000141560B00(Object_141560B00*);   // 0x0000000141560B00

// 0x0000000144050370
bool sub_0000000144050370(void* pArg1, void* pArg2)
{
    Object_144050370_1 tLocal1 = {};
    *(Object_144050370*)pArg2 = *(Object_144050370*)sub_0000000141560B00((Object_141560B00*)(&tLocal1));
    return true;
}
