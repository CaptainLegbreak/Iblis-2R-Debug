// The code of 0x00000001407F7FF0 with other addresses and constants; the names are placeholders.
struct Object_140801B20;
struct Object_140801B20
{
    void* _unk0x00[3];
};

void sub_000000014076A100(void*);   // 0x000000014076A100
void sub_00000001408CD280(void*);   // 0x00000001408CD280
void* sub_00000001408CFCA0(void*, void*, int);   // 0x00000001408CFCA0

// 0x0000000140801B20
void sub_0000000140801B20()
{
    void* pLocal1 = (void*)"bvt_barb";
    Object_140801B20 tLocal2;
    sub_00000001408CFCA0(&tLocal2, pLocal1, 4);
    sub_00000001408CD280(&tLocal2);
    sub_000000014076A100(&tLocal2);
}
