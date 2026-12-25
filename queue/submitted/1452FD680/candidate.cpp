// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_1452FD680;
struct Object_1452FD680
{
    char _unk0x00[0x18];
};
struct Buffer
{
    void* _unk0x00[6];
};
struct Object_140A26150
{
    void* _unk0x00[18];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void sub_0000000145311490(void*, void*, void*);   // 0x0000000145311490
void sub_00000001459EE410(void*, void*, void*);   // 0x00000001459EE410

// 0x00000001452FD680
void* sub_00000001452FD680(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, pArg2);
    sub_000000014033D8E0(&tLocal1, (void*)"258EAFA5-E914-47DA-95CA-C5AB0DC85B11");
    void* pLocal2 = sub_000000014033EFC0(&tLocal1);
    void* pLocal3 = sub_000000014033DC20(&tLocal1);
    Object_1452FD680 tLocal4;
    sub_00000001459EE410(&tLocal4, pLocal3, pLocal2);
    Object_140A26150 tLocal5;
    sub_0000000140A18E40(&tLocal5, 16, 1);
    sub_0000000145311490(&tLocal5, &tLocal4, (void*)20);
    sub_0000000140A26150(&tLocal5, pArg1);
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal5));
    FreeBuffer(tLocal1);
    return pArg1;
}
