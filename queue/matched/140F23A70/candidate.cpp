// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;
struct Object_140F23A70;
struct Object_140F23A70
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};

void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* QUESTS_CreateItem(void*, void*, int, int, int, int);   // 0x0000000140D9FF00

// 0x0000000140F23A70
void* sub_0000000140F23A70(Object_140F23A70* pArg1, unsigned char nArg2)
{
    void* pLocal1 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->p08, 0, pArg1->n00);
    if (pLocal1)
    {
        return QUESTS_CreateItem(pArg1->p08, pLocal1, 0x206E6972, pArg1->n10, pArg1->n14, 1);
    }
}
