// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14155D070;
struct Object_14155D070
{
    void* _unk0x00[4];
};

void* GetSoundEngine(void*);   // 0x000000014155D350
void sub_000000014155D540();   // 0x000000014155D540
void sub_000000014155DD00();   // 0x000000014155DD00
void sub_0000000141560B90(void*);   // 0x0000000141560B90

// 0x000000014155D070
void sub_000000014155D070()
{
    sub_000000014155D540();
    Object_14155D070 tLocal1;
    GetSoundEngine(&tLocal1);
    sub_000000014155DD00();
    sub_0000000141560B90(&tLocal1);
}
