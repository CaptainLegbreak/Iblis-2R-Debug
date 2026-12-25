// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459EC890;
struct Object_1459EC890_1;
struct Object_1459EC890_2;
struct Object_1459EC890_3;
struct Object_1459EC890_4;
struct Object_1459EC890_4
{
    char _unk0x00[0x28];
};
struct Object_1459EC890_3
{
    char _unk0x00[0x28];
};
struct Object_1459EC890_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1459EC890_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1459EC890
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void* Slot3(void*);
};

void sub_0000000140886B70(void*);   // 0x0000000140886B70
void* sub_0000000143844570(void*, void*, void*);   // 0x0000000143844570
void* sub_0000000145879FE0(void*);   // 0x0000000145879FE0
void* sub_000000014587E5B0(void*, void*, void*);   // 0x000000014587E5B0

// 0x00000001459EC890
void* sub_00000001459EC890(Object_1459EC890_2* pArg1, void* pArg2)
{
    Object_1459EC890* pLocal1 = (Object_1459EC890*)(&((Object_1459EC890_1*)sub_0000000145879FE0(&pArg1->n30))->n08);
    Object_1459EC890_3 tLocal2;
    Object_1459EC890_4 tLocal3;
    sub_0000000143844570(pArg2, sub_000000014587E5B0(&tLocal3, (void*)"HMAC_DRBG(", pLocal1->Slot3(&tLocal2)), (void*)")");
    sub_0000000140886B70(&tLocal3);
    sub_0000000140886B70(&tLocal2);
    return pArg2;
}
