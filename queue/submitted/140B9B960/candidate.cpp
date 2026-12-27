// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090C2A0;
struct Object_14090C5E0;
struct Object_14090CA40;
struct Object_14090CA40_1;
struct Object_14090D1D0;
struct ROOM;
struct D2GameStrc;
struct Object_140B9B960_1;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
};
struct Object_140B9B960_1
{
    void* p00;                          // 0x00
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
void sub_000000014090C2A0(Object_14090C2A0*, ROOM*);   // 0x000000014090C2A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090C5E0(Object_14090C5E0*);   // 0x000000014090C5E0
int sub_000000014090CA40(Object_14090CA40_1*, Object_14090CA40*);   // 0x000000014090CA40
int sub_000000014090D1D0(Object_14090D1D0*);   // 0x000000014090D1D0
void* sub_000000014090DF40(void*);   // 0x000000014090DF40
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void GAME_CompressRoomUnits(void*, void*);   // 0x0000000140B9B6E0

// 0x0000000140B9B960
void GAME_RemoveUntilableRooms(D2GameStrc* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(pArg1->gameVersion); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n190;
        if (((Object_140B9B960_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(long long)nLocal1))->p00)
        {
            void* pLocal3 = &pArg1->n190;
            void* pLocal4 = sub_000000014090C5E0((Object_14090C5E0*)((Object_140B9B960_1*)((Class_140BA3D00*)pLocal3)->operator[]((void*)(long long)nLocal1))->p00);
            while (pLocal4)
            {
                void* pLocal5 = sub_000000014090DF40(pLocal4);
                int nLocal6 = sub_000000014090D1D0((Object_14090D1D0*)pLocal4);
                if (nLocal6 > 10)
                {
                    void* pLocal7 = &pArg1->n190;
                    if (sub_000000014090CA40((Object_14090CA40_1*)((Object_140B9B960_1*)((Class_140BA3D00*)pLocal7)->operator[]((void*)(long long)nLocal1))->p00, (Object_14090CA40*)pLocal4))
                    {
                        GAME_CompressRoomUnits(pArg1, pLocal4);
                        void* pLocal8 = &pArg1->n190;
                        sub_000000014090C2A0((Object_14090C2A0*)((Object_140B9B960_1*)((Class_140BA3D00*)pLocal8)->operator[]((void*)(long long)nLocal1))->p00, (ROOM*)pLocal4);
                    }
                }
                pLocal4 = pLocal5;
            }
        }
    }
}
