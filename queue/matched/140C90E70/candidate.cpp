// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090C5E0;
struct ROOM;
struct Object_14090DFD0;
struct D2GameStrc;
struct Object_140C90E70_1;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
};
struct Object_140C90E70_1
{
    void* p00;                          // 0x00
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
void* sub_000000014090C5E0(Object_14090C5E0*);   // 0x000000014090C5E0
void sub_000000014090CC40(ROOM*);   // 0x000000014090CC40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090DF40(void*);   // 0x000000014090DF40
void sub_000000014090DFD0(Object_14090DFD0*, int);   // 0x000000014090DFD0
int sub_000000014090E030(void*);   // 0x000000014090E030
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0

// 0x0000000140C90E70
void sub_0000000140C90E70(D2GameStrc* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(pArg1->gameVersion); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n190;
        void* pLocal3 = ((Object_140C90E70_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(long long)nLocal1))->p00;
        if (!pLocal3)
        {
            continue;
        }
        if (!sub_000000014090E030(pLocal3))
        {
            continue;
        }
        void* pLocal4 = sub_000000014090C5E0((Object_14090C5E0*)pLocal3);
        while (pLocal4)
        {
            sub_000000014090CC40((ROOM*)pLocal4);
            pLocal4 = sub_000000014090DF40(pLocal4);
        }
        sub_000000014090DFD0((Object_14090DFD0*)pLocal3, 0);
    }
}
