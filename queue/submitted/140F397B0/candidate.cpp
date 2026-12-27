// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F395A0_1;
struct Object_140F397B0;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
};
struct Object_140F397B0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x24F];
    void* ap270[1];                         // 0x270
};
struct Object_140F395A0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x1];
    unsigned char n05;                      // 0x05
    char _unk0x06[0x2];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_000000014090BC00(void*, int, int);   // 0x000000014090BC00
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000140F395A0(void*, void*, Object_140F395A0_1*);   // 0x0000000140F395A0
void ACT3Q3_Callback08_MonsterKilled(void*, void*);   // 0x0000000140F39660
// iblis: differs the pointer types here are ours, and the code is the same

// 0x0000000140F397B0
bool sub_0000000140F397B0(D2GameStrc* pArg1, Object_140F397B0* pArg2)
{
    Object_140F395A0_1* pLocal1 = (Object_140F395A0_1*)(&pArg2->n20);
    pLocal1->n05 = 0;
    void* pLocal2;
    if (pLocal1->n18 == 1 && pLocal1->n03 && !pLocal1->n02 && *(void**)(pLocal2 = &pArg1->n190, sub_0000000140BA3D00(pLocal2, (void*)2)))
    {
        int nLocal3 = pLocal1->n0C;
        int nLocal4 = pLocal1->n08;
        void* pLocal5 = &pArg1->n190;
        void* pLocal6 = *(void**)sub_0000000140BA3D00(pLocal5, (void*)2);
        ROOM* pLocal7 = (ROOM*)sub_000000014090BC00(pLocal6, nLocal4, nLocal3);
        if (pLocal7)
        {
            void** pLocal8;
            unsigned int nLocal9;
            DUNGEON_GetAdjacentRoomsListFromRoom(pLocal7, (ROOM***)(&pLocal8), (int*)(&nLocal9));
            for (unsigned int nLocal10 = 0; nLocal10 < nLocal9; ++nLocal10)
            {
                UNIT* pLocal11 = (UNIT*)sub_000000014090E170(pLocal8[(unsigned long long)nLocal10]);
                while (pLocal11)
                {
                    if (!UnitGetType(pLocal11))
                    {
                        sub_0000000140F395A0(pArg1, pLocal7, pLocal1);
                        pArg2->ap270[8] = (void*)ACT3Q3_Callback08_MonsterKilled;
                        return true;
                    }
                    pLocal11 = sub_00000001409F4150(pLocal11);
                }
            }
        }
    }
    return true;
}
