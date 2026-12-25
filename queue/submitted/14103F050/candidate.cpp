// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct BiomeSystem;
struct Object_14103F050;
struct Object_14103F050
{
    void* _unk0x00[2];
};

extern char g_000000014AA38408[];   // 0x000000014AA38408
bool sub_0000000141049540(void*, void*);   // 0x0000000141049540
void* sub_0000000141062CD0(void*, void*);   // 0x0000000141062CD0
void sub_0000000141066BA0(void*);   // 0x0000000141066BA0
void* sub_00000001410684F0(void*, void*);   // 0x00000001410684F0
void SetCurrentBiome(BiomeSystem*);   // 0x0000000142D05B10

// 0x000000014103F050
void sub_000000014103F050()
{
    if (sub_0000000141049540(g_000000014AA38408, 0))
    {
        SetCurrentBiome(0);
        Object_14103F050 tLocal1;
        sub_0000000141062CD0(&tLocal1, 0);
        sub_00000001410684F0(g_000000014AA38408, &tLocal1);
        sub_0000000141066BA0(&tLocal1);
    }
}
