// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416E2D30;

struct Object_141694210
{
    int sub_0000000141694210(int, int);   // 0x0000000141694210
    void* _unk0x00[1];
};
int sub_0000000140F4C250();   // 0x0000000140F4C250
void* sub_000000014158F810();   // 0x000000014158F810
void* sub_00000001416E2D30(Object_1416E2D30*);   // 0x00000001416E2D30

// 0x00000001416D7940
int sub_00000001416D7940(int nArg1)
{
    void* pLocal1 = sub_00000001416E2D30((Object_1416E2D30*)sub_000000014158F810());
    int nLocal2 = sub_0000000140F4C250();
    return ((Object_141694210*)pLocal1)->sub_0000000141694210(nArg1, nLocal2);
}
