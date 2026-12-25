// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140F54C00;
struct Object_140F64CC0;
struct Object_140F54C00
{
    void* _unk0x00[3];
};
struct Object_140F64CC0
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014033A9C0(void*);   // 0x000000014033A9C0
void* sub_00000001403A96D0();   // 0x00000001403A96D0
void sub_00000001403A9800(void*, void*);   // 0x00000001403A9800
void* sub_0000000140F64CC0(Object_140F64CC0*, void*, void*);   // 0x0000000140F64CC0
void* sub_0000000140F64DD0(void*, void*, void*);   // 0x0000000140F64DD0
void* sub_0000000140F67210(void*, void*);   // 0x0000000140F67210
void* sub_0000000140F67290(void*);   // 0x0000000140F67290
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0

// 0x0000000140F54C00
void sub_0000000140F54C00(void* pArg1, unsigned char nArg2)
{
    Object_140F64CC0 tLocal1;
    sub_0000000140F67290(&tLocal1);
    Buffer tLocal2;
    sub_0000000140F64DD0(&tLocal1, (void*)"character_id", sub_000000014376FAD0(&tLocal2, pArg1));
    FreeBuffer(tLocal2);
    void* pLocal3 = nArg2 ? (void*)"true" : (void*)"false";
    sub_0000000140F64CC0(&tLocal1, (void*)"is_online", &pLocal3);
    void* pLocal4 = sub_00000001403A96D0();
    Object_140F54C00 tLocal5;
    Object_140F54C00* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000140F67210(pLocal6, &tLocal1);
    sub_00000001403A9800(pLocal4, pLocal7);
    sub_000000014033A9C0(&tLocal1);
}
