// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_1415D8E20;
struct Object_1415D8E20
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x16D];
    unsigned char n1F6;                     // 0x1F6
    unsigned char n1F7;                     // 0x1F7
    char _unk0x1F8[0x8];
    unsigned char n200;                     // 0x200
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145FA5A05[];   // 0x0000000145FA5A05
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001415D8780(void*, void*, void*);   // 0x00000001415D8780

// 0x00000001415D8E20
void sub_00000001415D8E20(void* pArg1)
{
    if (!((Object_1415D8E20*)pArg1)->n1F6 || sub_00000001403975D0(&((Object_1415D8E20*)pArg1)->n88))
    {
        sub_0000000140387B90((LootFilterString*)(&((Object_1415D8E20*)pArg1)->n200), g_0000000145FA5A05);
        ((Object_1415D8E20*)pArg1)->n1F7 = 0;
        return;
    }
    Buffer tLocal1;
    String_000000014005D040(&((Object_1415D8E20*)pArg1)->n200, sub_00000001415D8780(pArg1, &tLocal1, sub_000000014033DC20(&((Object_1415D8E20*)pArg1)->n88)));
    FreeBuffer(tLocal1);
}
