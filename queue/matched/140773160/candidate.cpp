// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140773160;
struct Object_140773160
{
    void* _unk0x00[4];
};

void sub_000000014076A100(void*);   // 0x000000014076A100
void sub_00000001408CD280(void*);   // 0x00000001408CD280
void* sub_00000001408CFCA0(void*, void*, int);   // 0x00000001408CFCA0

// 0x0000000140773160
void sub_0000000140773160()
{
    Object_140773160 tLocal1;
    sub_00000001408CFCA0(&tLocal1, (void*)"bvt_newchar", 0);
    sub_00000001408CD280(&tLocal1);
    sub_000000014076A100(&tLocal1);
}
