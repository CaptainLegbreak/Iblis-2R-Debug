// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038FF10;
struct Object_141630600;
struct Object_141630600
{
    void* p00;                          // 0x00
    char _unk0x08[0x188];
    unsigned char n190;                 // 0x190
};

struct Object_140513140
{
    void sub_0000000140513140();   // 0x0000000140513140
    void* _unk0x00[1];
};
struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_0000000145FB3928[];   // 0x0000000145FB3928
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140512880();   // 0x0000000140512880
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0

// 0x0000000141630600
float sub_0000000141630600(Object_141630600* pArg1)
{
    pArg1->p00 = g_0000000145FB3928;
    if (sub_000000014038FF10((Object_14038FF10*)pArg1))
    {
        ((Object_140513140*)sub_0000000140512880())->sub_0000000140513140();
    }
    ((sub_0000000140064930_Slot*)(&pArg1->n190))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    return sub_00000001415B5CC0(pArg1);
}
