// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14335F7E0;
struct Object_14335F7E0_1;
struct Object_14335F7E0_2;
struct Object_14335F7E0_2
{
    void* _unk0x00[2];
};
struct Object_14335F7E0_1
{
    void* _unk0x00[4];
};
struct Object_14335F7E0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void sub_0000000143363630(void*, void*, void*, unsigned char, void*, unsigned char);   // 0x0000000143363630
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014336E730(void*);   // 0x000000014336E730
void* sub_0000000143376980(void*, void*);   // 0x0000000143376980
void* sub_0000000143377E30(void*, void*, void*);   // 0x0000000143377E30
void sub_000000014337E920(void*);   // 0x000000014337E920
void sub_0000000143391740(void*);   // 0x0000000143391740

// 0x000000014335F7E0
void* sub_000000014335F7E0(Object_14335F7E0* pArg1, Object_14101D360* pArg2, void* desc, unsigned char initialState, void** outTexture)
{
    void* texture = sub_000000014336E730(pArg1->p10);
    Object_14335F7E0_1 guard;
    Object_14335F7E0_2 tLocal3;
    sub_0000000143376980(&guard, sub_0000000143377E30(&tLocal3, pArg1, &texture));
    void* r;
    sub_0000000143363630(pArg1, &r, desc, initialState, texture, 1);
    if (!sub_000000014101F7F0((unsigned char*)(&r)))
    {
        pArg2->p00 = r;
        sub_000000014337E920(&guard);
        return pArg2;
    }
    *outTexture = texture;
    sub_0000000143391740(&guard);
    sub_000000014101D360(pArg2, 0);
    sub_000000014337E920(&guard);
    return pArg2;
}
