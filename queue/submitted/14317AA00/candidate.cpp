// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14052F3B0;
struct Object_14317AA00;
struct Object_14317AA00_1;
struct Object_14317AA00
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    void* p38;                          // 0x38
};
struct Object_14317AA00_1
{
    void* _unk0x00[2];
};

void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014052F3B0(Object_14052F3B0*, void*);   // 0x000000014052F3B0
void* sub_0000000140531230(void*, void*);   // 0x0000000140531230

// 0x000000014317AA00
void sub_000000014317AA00(Object_14317AA00* pArg1)
{
    pArg1->p38 = 0;
    Object_14317AA00_1 tLocal1;
    sub_000000014052F3B0((Object_14052F3B0*)(&tLocal1), 0);
    sub_0000000140531230(&pArg1->n28, &tLocal1);
    ReleaseBuffer(*(Buffer*)(&tLocal1));
}
