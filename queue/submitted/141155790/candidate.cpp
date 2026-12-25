// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141155790;
struct Object_141155790_1;
struct Object_141155790_2;
struct Object_141155790_2
{
    void* _unk0x00[2];
};
struct Object_141155790_1
{
    void* _unk0x00[2];
};
struct Object_141155790
{
    void* _unk0x00[4];
};

void sub_000000014122DDD0(void*, void*);   // 0x000000014122DDD0
void* sub_000000014129D3C0(void*, void*);   // 0x000000014129D3C0
void* sub_00000001412A07E0(void*, void*, void*);   // 0x00000001412A07E0
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001419EA920();   // 0x00000001419EA920

// 0x0000000141155790
void sub_0000000141155790(void* pArg1)
{
    float fLocal1 = sub_00000001419EA920();
    Object_141155790 tLocal2;
    void* pLocal3 = sub_000000014129D3C0(pArg1, &tLocal2);
    Object_141155790_1 tLocal4;
    Object_141155790_2 tLocal5;
    tLocal5 = *(Object_141155790_2*)sub_00000001412A07E0(&tLocal4, &fLocal1, &pArg1);
    Object_141155790_2 tLocal6;
    tLocal6 = tLocal5;
    sub_000000014122DDD0(pLocal3, &tLocal6);
}
