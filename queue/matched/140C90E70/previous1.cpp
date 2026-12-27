// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090C5E0;
struct Object_14090CC40;
struct Object_14090DFD0;
struct Object_140C90E70;
struct Object_140C90E70_1;
struct Object_140C90E70
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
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
void sub_000000014090CC40(Object_14090CC40*);   // 0x000000014090CC40
void* sub_000000014090DF40(void*);   // 0x000000014090DF40
void sub_000000014090DFD0(Object_14090DFD0*, int);   // 0x000000014090DFD0
int sub_000000014090E030(void*);   // 0x000000014090E030
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0

// 0x0000000140C90E70
void sub_0000000140C90E70(Object_140C90E70* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(pArg1->n106); ++nLocal1)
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
            sub_000000014090CC40((Object_14090CC40*)pLocal4);
            pLocal4 = sub_000000014090DF40(pLocal4);
        }
        sub_000000014090DFD0((Object_14090DFD0*)pLocal3, 0);
    }
}
