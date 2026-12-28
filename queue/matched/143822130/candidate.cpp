// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143822130;
struct Object_143822130_1;
struct Object_143822130_2;
struct Object_143822130
{
    void* _unk0x00[70];
};
struct Object_143822130_2
{
    void* _unk0x00[70];
};
struct Object_143822130_1
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    Object_143822130_2 a08[1];
};


// 0x0000000143822130
bool CollectModulesCallback(void* pArg1, void* pArg2)
{
    Object_143822130_1* pLocal1 = (Object_143822130_1*)pArg2;
    if (!pLocal1)
    {
        return false;
    }
    *(Object_143822130*)(&pLocal1->a08[pLocal1->n00]) = *(Object_143822130*)pArg1;
    ++pLocal1->n00;
    return pLocal1->n00 < 256;
}
