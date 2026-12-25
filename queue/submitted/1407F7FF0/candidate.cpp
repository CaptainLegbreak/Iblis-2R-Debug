// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1407F7FF0;
struct Object_1407F7FF0
{
    void* _unk0x00[3];
};

void sub_000000014076A100(void*);   // 0x000000014076A100
void sub_00000001408CD280(void*);   // 0x00000001408CD280
void* sub_00000001408CFCA0(void*, void*, int);   // 0x00000001408CFCA0

// 0x00000001407F7FF0
void sub_00000001407F7FF0()
{
    void* pLocal1 = (void*)"bvt_paladin";
    Object_1407F7FF0 tLocal2;
    sub_00000001408CFCA0(&tLocal2, pLocal1, 3);
    sub_00000001408CD280(&tLocal2);
    sub_000000014076A100(&tLocal2);
}
