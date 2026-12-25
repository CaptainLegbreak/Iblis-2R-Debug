// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142B45160;
struct Object_142FFAD80;
struct Object_142FFAD80
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
};
struct Buffer
{
    char _unk0x00[0xC0];
};
struct Object_142B45160
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000140397710(void*);   // 0x0000000140397710
void* sub_00000001403C2FA0(void*, void*, void*);   // 0x00000001403C2FA0
void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void sub_00000001406E4A20(void*);   // 0x00000001406E4A20
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000142B45160(Object_142B45160*);   // 0x0000000142B45160
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142EB10B0(void*, void*);   // 0x0000000142EB10B0
void* sub_0000000142FFC830(void*, void*, void*, int);   // 0x0000000142FFC830
void* sub_000000014378ED70(void*);   // 0x000000014378ED70

// 0x0000000142FFAD80
void sub_0000000142FFAD80(Object_142FFAD80* pArg1)
{
    Buffer tLocal1;
    sub_000000014052EE20(&tLocal1, sub_0000000141119B50(pArg1));
    void* pLocal2 = sub_000000014378ED70(sub_000000014033DC20(&tLocal1));
    sub_00000001403C2FA0(&tLocal1, pLocal2, sub_0000000140397710(&tLocal1));
    sub_000000014033D8E0(&tLocal1, (void*)".timelines");
    void* pLocal3 = sub_0000000142B45160((Object_142B45160*)sub_0000000142B78350());
    void* pLocal4 = sub_000000014033DC20(&tLocal1);
    void* pLocal5;
    sub_0000000142EB10B0(&pArg1->n1B8, sub_0000000142FFC830(pLocal3, &pLocal5, pLocal4, 1));
    sub_00000001406E4A20(&pLocal5);
    FreeBuffer(tLocal1);
}
