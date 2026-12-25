// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14345BD80;
struct Object_14345BD80_1;
struct Object_14345BD80
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
};
struct Object_14345BD80_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001433FE260(long long*, void*);   // 0x00000001433FE260

// 0x000000014345BD80
void* sub_000000014345BD80(Object_14345BD80* pArg1)
{
    pArg1->n38 = 0;
    void* pLocal1 = pArg1;
    ((Object_14345BD80_1*)sub_00000001433FE260((long long*)pLocal1, 0))->n00 = 0;
    return pArg1;
}
