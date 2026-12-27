// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332C7F0;
struct Object_14332C7F0_1;
struct Object_14332C7F0_1
{
    char _unk0x00[0x10];
};
struct Object_14332C7F0
{
    char _unk0x00[0x10];
    Object_14332C7F0_1 t10;                 // 0x10
};

// 0x000000014332C7F0
void sub_000000014332C7F0(Object_14332C7F0_1* dst, Object_14332C7F0* rwTextureView_)
{
    Object_14332C7F0* rwTextureView = rwTextureView_;
    *dst = rwTextureView->t10;
}
