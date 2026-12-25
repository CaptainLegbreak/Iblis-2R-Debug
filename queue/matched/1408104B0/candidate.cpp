// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408104B0;
struct Object_1408104B0
{
    void* _unk0x00[3];
};

struct sub_0000000149E8DDA0_Static
{
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    void* _unk0x00[1];
};
void sub_00000001408CD280(void*);   // 0x00000001408CD280
void* sub_00000001408CFCA0(void*, void*, int);   // 0x00000001408CFCA0

// 0x00000001408104B0
void sub_00000001408104B0()
{
    void* pLocal1 = (void*)"bvt_amazon";
    Object_1408104B0 tLocal2;
    sub_00000001408CFCA0(&tLocal2, pLocal1, 0);
    sub_00000001408CD280(&tLocal2);
    ((sub_0000000149E8DDA0_Static*)(&tLocal2))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
