// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141985490;
struct Object_141985490_1;
struct Object_141985490_2;
struct Object_141985490_3;
struct sub_000000014033A950_Object;
struct Object_141985490_3
{
    char _unk0x00[0x48];
};
struct Object_141985490_2
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_141985490_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_141985490
{
    char _unk0x00[0x140];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014049A420(void*);   // 0x000000014049A420
int sub_000000014052D630(int*, int);   // 0x000000014052D630
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void* sub_00000001413AD9C0(void*);   // 0x00000001413AD9C0
void* sub_000000014198D270(void*);   // 0x000000014198D270
void sub_000000014198E090(void*);   // 0x000000014198E090
void sub_00000001419900C0(void*, void*, int);   // 0x00000001419900C0
void* sub_0000000141992B70(void*);   // 0x0000000141992B70
void* sub_00000001419935A0(void*);   // 0x00000001419935A0
void sub_0000000141996A80(void*, void*);   // 0x0000000141996A80

// 0x0000000141985490
void sub_0000000141985490(void* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140947140(&nLocal1, sub_00000001413AD9C0(sub_000000014049A420(pArg1)), (void*)"Streamer Callbacks");
    Object_141985490 tLocal2;
    sub_000000014198D270(&tLocal2);
    void* pLocal3;
    sub_0000000140339D20(&pLocal3, &((Object_141985490_1*)sub_000000014049A420(pArg1))->nA0);
    sub_0000000141996A80(&tLocal2, &((Object_141985490_2*)sub_000000014049A420(pArg1))->nA8);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
    Object_141985490* pLocal4 = &tLocal2;
    Object_141985490_3* pLocal5 = (Object_141985490_3*)sub_0000000141992B70(pLocal4);
    for (Object_141985490_3* pLocal6 = (Object_141985490_3*)sub_00000001419935A0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_141985490_3* pLocal7 = pLocal5;
        sub_00000001419900C0(pLocal7, pArg1, sub_000000014052D630((int*)sub_000000014049A420(pArg1), 0));
    }
    sub_000000014198E090(&tLocal2);
    sub_0000000140948F80(&nLocal1);
}
