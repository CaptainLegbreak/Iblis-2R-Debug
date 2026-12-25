// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_140855270;
struct Object_140855270_1;
struct Object_140855270_2;
struct Object_140855270_3;
struct Object_140855270_3
{
    char _unk0x00[0x20];
};
struct Object_140855270_2
{
    char _unk0x00[0x20];
};
struct Object_140855270_1
{
    char _unk0x00[0x20];
};
struct Object_140855270
{
    char _unk0x00[0x20];
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_000000014084E200(unsigned char, void*, void*, int, void*, void*, void*);   // 0x000000014084E200
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014084E870(void*, int, int, unsigned char);   // 0x000000014084E870
void sub_0000000140852360(unsigned char, void*, void*, void*, void*, int, int, void*, int, void*);   // 0x0000000140852360
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510

// 0x0000000140855270
void sub_0000000140855270(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, LootFilterString* pArg6, LootFilterString* pArg7, int* pArg8, int* pArg9)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = 0;
    int nLocal2 = 0;
    *pArg8 = 0;
    sub_0000000140852360(nArg1, pArg2, &nLocal1, &nLocal2, pArg8, 0, 0, pArg3, 128, nullptr);
    int nLocal3 = 0;
    int nLocal4 = 0;
    *pArg9 = 0;
    sub_000000014084E200(nArg1, pArg2, pArg4, nArg5, &nLocal3, &nLocal4, pArg9);
    if (nLocal1 == 0 && nLocal2 == 0)
    {
        Object_140855270 tLocal5;
        sub_0000000140852510(nLocal3, nLocal4, &tLocal5);
        sub_0000000140387B90(pArg6, &tLocal5);
        *pArg8 = *pArg9;
        return;
    }
    if (nLocal3 == 0 && nLocal4 == 0)
    {
        Object_140855270_1 tLocal6;
        sub_0000000140852510(nLocal1, nLocal2, &tLocal6);
        sub_0000000140387B90(pArg6, &tLocal6);
        return;
    }
    Object_140855270_2 tLocal7;
    sub_000000014084E870(&tLocal7, nLocal1, nLocal2, 0);
    sub_0000000140387B90(pArg6, &tLocal7);
    Object_140855270_3 tLocal8;
    sub_000000014084E870(&tLocal8, nLocal3, nLocal4, 0);
    sub_0000000140387B90(pArg7, &tLocal8);
}
