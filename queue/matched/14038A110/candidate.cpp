// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038A110;
struct Object_14038A110
{
    void* _unk0x00[36];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
bool sub_000000014036A8A0(void*);   // 0x000000014036A8A0
void* sub_0000000140383FB0_Arg(void*, void*, void*);   // 0x0000000140383FB0

// 0x000000014038A110
bool sub_000000014038A110(void* pArg1)
{
    Object_14038A110 tLocal2;
    void* pLocal1 = &tLocal2;
    int nLocal3;
    return sub_000000014036A8A0(sub_0000000140383FB0_Arg(pLocal1, (void*)"invincible 1", sub_0000000140335370(&nLocal3)));
}
