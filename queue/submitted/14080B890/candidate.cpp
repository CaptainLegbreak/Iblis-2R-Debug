// The code of 0x00000001407F7FF0 with other addresses and constants; the names are placeholders.
struct Object_14080B890;
struct Object_14080B890
{
    void* _unk0x00[3];
};

void sub_000000014076A100(void*);   // 0x000000014076A100
void sub_00000001408CD280(void*);   // 0x00000001408CD280
void* sub_00000001408CFCA0(void*, void*, int);   // 0x00000001408CFCA0

// 0x000000014080B890
void sub_000000014080B890()
{
    void* pLocal1 = (void*)"bvt_assassin";
    Object_14080B890 tLocal2;
    sub_00000001408CFCA0(&tLocal2, pLocal1, 6);
    sub_00000001408CD280(&tLocal2);
    sub_000000014076A100(&tLocal2);
}
