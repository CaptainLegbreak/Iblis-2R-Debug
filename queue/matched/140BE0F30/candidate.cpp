// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BE0F30;
struct Object_140BE0F30_1;
struct Object_140BE0F30_2;
struct Object_140BE0F30_3;
struct Object_140BE0F30
{
    void* p00;                          // 0x00
};
struct Object_140BE0F30_1
{
    Object_140BE0F30* p00;              // 0x00
    Object_140BE0F30_2* p08;            // 0x08
    Object_140BE0F30_3* p10;            // 0x10
};
struct Object_140BE0F30_2
{
    void* p00;                          // 0x00
};
struct Object_140BE0F30_3
{
    void* p00;                          // 0x00
};

void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680

// 0x0000000140BE0F30
void sub_0000000140BE0F30(Object_140BE0F30_1* pArg1)
{
    ITEMS_RemoveFromAllPlayers(pArg1->p00->p00, pArg1->p08->p00);
    pArg1->p08->p00 = 0;
    pArg1->p10->p00 = 0;
}
