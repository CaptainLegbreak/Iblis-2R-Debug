// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412C0260;
struct Object_14141C140;
struct Object_14141C140_1;
struct Object_14141C140_2;
struct Object_14141C140_3;
struct Object_14141C140_4;
struct Object_14141C140_2;
struct Object_14141C140
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    float f20;                          // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    unsigned char n2D;                  // 0x2D
    unsigned short n2E;                 // 0x2E
};
struct Object_14141C140_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14141C140_2
{
    void* _unk0x00[2];
};
struct Object_14141C140_3
{
    void* _unk0x00[2];
};
struct Object_14141C140_4
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
};

void* sub_000000014101A6E0(void*, void*, void*);   // 0x000000014101A6E0
void* sub_00000001412A3C20(short*, void*);   // 0x00000001412A3C20
void* sub_00000001412C0260(Object_1412C0260*);   // 0x00000001412C0260

// one object in the frame
struct Group_14141C140_2
{
    Object_14141C140_1 tLocal2;
    Object_14141C140_4 tLocal4;
    Object_14141C140_2 tLocal5;
    Object_14141C140_3 tLocal3;
};

// 0x000000014141C140
void* sub_000000014141C140(Object_14141C140* pArg1)
{
    sub_00000001412C0260((Object_1412C0260*)(&pArg1->n00));
    pArg1->f20 = 4.0f;
    void* pLocal1 = &pArg1->n24;
    Group_14141C140_2 tGroup2;

    tGroup2.tLocal2.f00 = 1.0f;
    tGroup2.tLocal2.f04 = 1.0f;
    tGroup2.tLocal5 = *(Object_14141C140_2*)sub_000000014101A6E0(&tGroup2.tLocal3, &tGroup2.tLocal2, (void*)(&tGroup2.tLocal2 + 1));
    sub_00000001412A3C20((short*)pLocal1, &tGroup2.tLocal5);
    pArg1->n28 = -1;
    pArg1->n2C = 0;
    pArg1->n2D = 0;
    pArg1->n2E = 0;
    return pArg1;
}
