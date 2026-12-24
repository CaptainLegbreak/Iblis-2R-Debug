// BVT "bvt_amazon": builds the named step (0x1402D1F50) on the stack, runs it (0x1402CFCA0) and destroys it
// (0x1400B32E0). Written from the disassembly.

struct sub_0000000140773160_Step
{
    void* aFields[4];                                // +0x00
};

void sub_00000001408CFCA0(sub_0000000140773160_Step* pStep, const char* szName, int nFlags);   // 0x00000001408CFCA0
void sub_00000001408CD280(sub_0000000140773160_Step* pStep);   // 0x00000001408CD280
void sub_000000014076A100(sub_0000000140773160_Step* pStep);   // 0x000000014076A100

// 0x0000000140773160
void sub_0000000140773160()
{
    sub_0000000140773160_Step tStep;
    sub_00000001408CFCA0(&tStep, "bvt_amazon", 0);
    sub_00000001408CD280(&tStep);
    sub_000000014076A100(&tStep);
}
