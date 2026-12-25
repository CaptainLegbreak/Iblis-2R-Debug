// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_14113BBE0;
struct Object_14113BBE0_1;
struct Object_14113BBE0_2;
struct Object_14113BBE0_3;
struct Object_14113BBE0_4;
struct Object_14113BBE0_5;
struct Object_14113BBE0_6;
struct Object_14113BBE0_7;
struct Object_14113BBE0_8;
struct Object_14113BBE0_8
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14113BBE0_7
{
    void* _unk0x00[2];
};
struct Object_14113BBE0_6
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14113BBE0_5
{
    char _unk0x00[0x20];
    float f20;                              // 0x20
};
struct Object_14113BBE0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14113BBE0_3
{
    void* _unk0x00[2];
};
struct Object_14113BBE0_2
{
    void* _unk0x00[3];
};
struct Object_14113BBE0_1
{
    void* _unk0x00[3];
};
struct Object_14113BBE0
{
    char _unk0x00[0x1738];
    unsigned char n1738;                    // 0x1738
};

void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
bool sub_000000014114CB60(void*, void*);   // 0x000000014114CB60
void* sub_000000014128D7B0(void*, int);   // 0x000000014128D7B0
bool sub_00000001412D3F00(void*, void*);   // 0x00000001412D3F00
void* sub_0000000141384680(void*);   // 0x0000000141384680
void* sub_00000001413E3AC0(void*, void*);   // 0x00000001413E3AC0
void* sub_00000001413E87C0(void*, void*, void*);   // 0x00000001413E87C0
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0

// 0x000000014113BBE0
bool sub_000000014113BBE0(Object_14113BBE0* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    void* pLocal2 = sub_00000001416F73F0(sub_00000001416F7130());
    void* pLocal3 = &pArg1->n1738;
    Object_14113BBE0_1 tLocal4;
    sub_00000001413E87C0(pLocal3, &tLocal4, &pArg2);
    void* pLocal5 = &pArg1->n1738;
    Object_14113BBE0_2 tLocal6;
    if (sub_00000001412D3F00(&tLocal4, sub_00000001413E3AC0(pLocal5, &tLocal6)))
    {
        Object_14113BBE0_3 tLocal7;
        sub_0000000140675AB0(&tLocal7, &((Object_14113BBE0_4*)sub_0000000141384680(&tLocal4))->n10);
        int nLocal8 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal7));
        Object_14113BBE0_5* pLocal9 = (Object_14113BBE0_5*)sub_000000014128D7B0(pLocal2, nLocal8);
        if (pLocal9 && pLocal9->f20 > 0.0f)
            bLocal1 = false;
        else
        {
            bool bLocal10;
            if (((Object_14113BBE0_6*)sub_0000000141384680(&tLocal4))->p08)
            {
                Object_14113BBE0_7 tLocal11;
                Object_14113BBE0_7* pLocal12 = &tLocal11;
                bLocal10 = sub_000000014114CB60(pArg1, sub_0000000140675AB0(pLocal12, &((Object_14113BBE0_8*)sub_0000000141384680(&tLocal4))->n10));
            }
            else
                bLocal10 = false;
            bLocal1 = bLocal10;
        }
        sub_0000000140679190(&tLocal7);
    }
    return bLocal1;
}
