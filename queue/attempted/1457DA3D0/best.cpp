// The code of 0x00000001457DA290 with other addresses and constants; the names are placeholders.
struct sub_000000014033A950_Object;
struct Object_1457DA3D0;
struct Object_1457DA3D0_1;
struct Object_1457DA3D0
{
    void* _unk0x00[2];
};
struct Object_1457DA3D0_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001457DA1F0(void*);   // 0x00000001457DA1F0

// 0x00000001457DA3D0
void sub_00000001457DA3D0(Object_1457DA3D0_1* pArg1)
{
    Object_1457DA3D0 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->nA8);
    sub_00000001457DA1F0(pArg1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
