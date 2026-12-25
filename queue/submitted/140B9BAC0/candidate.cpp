// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B9BAC0;
struct Object_140B9BAC0_1;
struct Object_140B9BAC0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
};
struct Object_140B9BAC0_1
{
    void* p00;                          // 0x00
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
void DungeonRemovePastLevels(unsigned char, void*);   // 0x000000014090C530
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0

// 0x0000000140B9BAC0
void GAME_FreeInactiveRooms(Object_140B9BAC0* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(pArg1->n106); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n190;
        if (((Object_140B9BAC0_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(long long)nLocal1))->p00)
        {
            void* pLocal3 = &pArg1->n190;
            void* pLocal4 = ((Object_140B9BAC0_1*)((Class_140BA3D00*)pLocal3)->operator[]((void*)(long long)nLocal1))->p00;
            unsigned char nLocal5 = pArg1->n106;
            DungeonRemovePastLevels(nLocal5, pLocal4);
        }
    }
}
