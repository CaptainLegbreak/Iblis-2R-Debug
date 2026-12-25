// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct PopcornAsset;
struct Object_142DAD020;
struct Object_142DAD020
{
    void* p00;                          // 0x00
};

void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_00000001413AE220(void*);   // 0x00000001413AE220
void Unload(PopcornAsset*, unsigned char);   // 0x0000000142FE0BB0

// 0x0000000142DAD020
void sub_0000000142DAD020(void* pArg1, int nArg2, Object_142DAD020* pArg3)
{
    void* pLocal1 = sub_0000000141384770(sub_00000001413AE220(pArg3->p00));
    Unload((PopcornAsset*)pLocal1, 0);
}
