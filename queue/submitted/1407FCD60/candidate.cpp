// The code of 0x00000001407F7FF0 with other addresses and constants; the names are placeholders.
struct Object_1407FCD60;
struct Object_1407FCD60
{
    void* _unk0x00[3];
};

void sub_000000014076A100(void*);   // 0x000000014076A100
void sub_00000001408CD280(void*);   // 0x00000001408CD280
void* sub_00000001408CFCA0(void*, void*, int);   // 0x00000001408CFCA0

// 0x00000001407FCD60
void sub_00000001407FCD60()
{
    void* pLocal1 = (void*)"bvt_sorceress";
    Object_1407FCD60 tLocal2;
    sub_00000001408CFCA0(&tLocal2, pLocal1, 1);
    sub_00000001408CD280(&tLocal2);
    sub_000000014076A100(&tLocal2);
}
