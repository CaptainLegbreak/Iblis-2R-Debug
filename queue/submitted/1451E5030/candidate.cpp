// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451E5030;
struct Object_1451E5030_1;
struct Object_1451E5030
{
    int n00;                            // 0x00
};
struct Object_1451E5030_1
{
    void* _unk0x00[4];
};

void* sub_000000014055E020(void*);   // 0x000000014055E020
void* sub_0000000140560C10(void*, void*);   // 0x0000000140560C10
bool sub_0000000140646B90(void*);   // 0x0000000140646B90

// 0x00000001451E5030
int sub_00000001451E5030(void* pArg1)
{
    if (sub_0000000140646B90(pArg1))
    {
        return 0;
    }
    Object_1451E5030_1 tLocal1;
    return ((Object_1451E5030*)sub_000000014055E020(sub_0000000140560C10(pArg1, &tLocal1)))->n00;
}
