// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_14090AF00;
struct Object_140C84C20;
struct Object_140D7E210_2;
struct Object_140D867D0_3;
struct Object_140D996D0;
struct Object_140D9B790_1;
struct Object_140DAA7A0;
struct Object_140B9A2A0;
struct Object_140B9A2A0_1;
struct Object_140B9A2A0_2;
struct Object_140B9A2A0_1
{
    long long _unk0x00[1];
};
struct Object_140B9A2A0
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0xFB];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x47];
    Object_140B9A2A0_1 a1D8[2760];
    unsigned char n5818;                // 0x5818
    char _unk0x5819[0x1525F];
    unsigned char n1AA78;               // 0x1AA78
};
struct Object_140B9A2A0_2
{
    void* p00;                          // 0x00
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
void sub_0000000140396610(void*);   // 0x0000000140396610
void sub_000000014090AF00(unsigned char, Object_14090AF00*);   // 0x000000014090AF00
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void SrvPrint(int, void*, ...);   // 0x0000000140B99CF0
void sub_0000000140B9B2D0(void*);   // 0x0000000140B9B2D0
void sub_0000000140BA72B0(void*);   // 0x0000000140BA72B0
void GameDeallocateClients(Object_140C84C20*);   // 0x0000000140C84C20
void sub_0000000140C90780(void*);   // 0x0000000140C90780
void sub_0000000140C95120(D2GameStrc*);   // 0x0000000140C95120
void sub_0000000140D7E210(Object_140D7E210_2*);   // 0x0000000140D7E210
void GameFree_InactiveUnitLists(void*);   // 0x0000000140D80980
void sub_0000000140D867D0(Object_140D867D0_3*);   // 0x0000000140D867D0
void sub_0000000140D89D10(unsigned char, void**);   // 0x0000000140D89D10
void sub_0000000140D996D0(Object_140D996D0*);   // 0x0000000140D996D0
void sub_0000000140D9B790(Object_140D9B790_1*);   // 0x0000000140D9B790
void GAME_FreeDebugData(Object_140DAA7A0*);   // 0x0000000140DAA7A0
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x0000000140B9A2A0
void SrvFreeGame(void* pArg1, Object_140B9A2A0* pArg2)
{
    if (pArg2)
    {
        SrvPrint(6, (void*)"[SERVER]  SrvFreeGame:           freeing game %d '%s'", (unsigned short)pArg2->n08, &pArg2->n0A);
    }
    sub_0000000140396610(&pArg2->n5818);
    sub_0000000140BA72B0(&pArg2->n1AA78);
    sub_0000000140B9B2D0(pArg1);
    sub_0000000140D89D10(pArg2->n106, (void**)(&pArg2->a1D8[0]));
    sub_0000000140D996D0((Object_140D996D0*)pArg2);
    sub_0000000140D9B790((Object_140D9B790_1*)pArg2);
    sub_0000000140D7E210((Object_140D7E210_2*)pArg2);
    GameDeallocateClients((Object_140C84C20*)pArg2);
    sub_0000000140C90780(pArg2);
    GameFree_InactiveUnitLists(pArg2);
    sub_0000000140C95120((D2GameStrc*)pArg2);
    sub_0000000140D867D0((Object_140D867D0_3*)pArg2);
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(pArg2->n106); ++nLocal1)
    {
        void* pLocal2 = &pArg2->n190;
        if (((Object_140B9A2A0_2*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(long long)nLocal1))->p00)
        {
            void* pLocal3 = &pArg2->n190;
            void* pLocal4 = ((Object_140B9A2A0_2*)((Class_140BA3D00*)pLocal3)->operator[]((void*)(long long)nLocal1))->p00;
            unsigned char nLocal5 = pArg2->n106;
            sub_000000014090AF00(nLocal5, (Object_14090AF00*)pLocal4);
            void* pLocal6 = &pArg2->n190;
            ((Object_140B9A2A0_2*)((Class_140BA3D00*)pLocal6)->operator[]((void*)(long long)nLocal1))->p00 = 0;
        }
    }
    GAME_FreeDebugData((Object_140DAA7A0*)pArg2);
    sub_0000000141969E50((void*)"Deallocate game: %p\n", pArg2);
}
