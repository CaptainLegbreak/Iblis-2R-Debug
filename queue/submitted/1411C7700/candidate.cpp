// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411C7700;
struct Object_1411C7700_1;
struct Object_1411C7700_2;
struct Object_1411C7700
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1411C7700_1
{
    Object_1411C7700_2* p00;            // 0x00
};
struct Object_1411C7700_2
{
    char _unk0x00[0x188];
    unsigned char n188;                 // 0x188
};

void* sub_00000001410503E0(void*);   // 0x00000001410503E0
void* sub_0000000141071820(void*);   // 0x0000000141071820
void sub_0000000141072200(void*, void*, void*);   // 0x0000000141072200
void* sub_00000001412205B0(void*, void*);   // 0x00000001412205B0

// 0x00000001411C7700
void* sub_00000001411C7700(void* pArg1)
{
    Object_1411C7700* pLocal2 = (Object_1411C7700*)pArg1;
    Object_1411C7700_1* pLocal3 = (Object_1411C7700_1*)(&pLocal2->n10);
    void* pLocal4 = sub_00000001410503E0(pLocal3->p00);
    void* pLocal5 = sub_0000000141071820(pArg1);
    sub_00000001412205B0(pLocal5, pLocal4);
    sub_0000000141072200(pArg1, pLocal3->p00, pLocal3->p00);
    void* pLocal1 = pLocal3->p00;
    pLocal3->p00 = (Object_1411C7700_2*)(&pLocal3->p00->n188);
    return pLocal1;
}
