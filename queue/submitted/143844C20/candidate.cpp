// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382EFF0;
struct Object_14382F880;
struct Object_143844C20;
struct Object_143844C20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    char _unk0x1A[0x2];
    unsigned char n1C;                      // 0x1C
};
struct Object_14382F880
{
    void* _unk0x00[1];
    Object_143844C20* p08;                  // 0x08
};

void sub_000000014382D650(void*, void*);   // 0x000000014382D650
void* sub_000000014382E2C0(void*);   // 0x000000014382E2C0
void* sub_000000014382E6A0(void*, void*);   // 0x000000014382E6A0
void sub_000000014382EFF0(Object_14382EFF0*);   // 0x000000014382EFF0
void sub_000000014382F880(Object_14382F880*);   // 0x000000014382F880
void* sub_0000000143830670(void*);   // 0x0000000143830670
void sub_0000000143846030(void*, void*, void*);   // 0x0000000143846030
void* sub_00000001438467A0(void*);   // 0x00000001438467A0

// 0x0000000143844C20
void* sub_0000000143844C20(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14382F880 tLocal1;
    sub_000000014382E6A0(&tLocal1, pArg1);
    sub_000000014382F880(&tLocal1);
    sub_0000000143846030(pArg1, sub_000000014382E2C0(&tLocal1.p08->n1C), sub_00000001438467A0(pArg3));
    sub_000000014382D650(&tLocal1.p08->n00, &pArg2);
    sub_000000014382D650(&tLocal1.p08->n08, &pArg2);
    sub_000000014382D650(&tLocal1.p08->n10, &pArg2);
    tLocal1.p08->n18 = 0;
    tLocal1.p08->n19 = 0;
    void* pLocal2 = sub_0000000143830670(&tLocal1);
    sub_000000014382EFF0((Object_14382EFF0*)(&tLocal1));
    return pLocal2;
}
