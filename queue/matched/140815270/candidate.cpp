// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140815270;
struct Object_140815270
{
    void* _unk0x00[3];
};

void* sub_0000000140768F90(void*);   // 0x0000000140768F90
void sub_000000014076A100(void*);   // 0x000000014076A100
void sub_00000001408157F0(void*, void*);   // 0x00000001408157F0
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x0000000140815270
void sub_0000000140815270()
{
    void* pLocal1 = (void*)"bvt_demonsave";
    Object_140815270 tLocal2;
    sub_0000000140768F90(&tLocal2);
    sub_00000001408157F0(pLocal1, &tLocal2);
    sub_00000001408CD280(&tLocal2);
    sub_000000014076A100(&tLocal2);
}
