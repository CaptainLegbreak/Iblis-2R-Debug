// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453575E0;
struct Object_1453618B0_1;
struct Object_145357C20;
struct Object_145357C20_1;
struct Object_145357C20_2;
struct Object_145357C20
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
};
struct Object_145357C20_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
};
struct Object_145357C20_2
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001453575E0(Object_1453575E0*);   // 0x00000001453575E0
void* sub_000000014535C4A0(void*);   // 0x000000014535C4A0
void sub_00000001453618B0(Object_1453618B0_1*, int, void*);   // 0x00000001453618B0
void* sub_00000001453627C0();   // 0x00000001453627C0

// 0x0000000145357C20
void sub_0000000145357C20(Object_145357C20_1* pArg1)
{
    if (!sub_00000001453575E0((Object_1453575E0*)pArg1))
    {
        sub_00000001453618B0((Object_1453618B0_1*)pArg1, 1, (void*)"schannel context not initialized");
        return;
    }
    int nLocal1 = ((int (*)(void*, int, void*))((Object_145357C20*)sub_000000014535C4A0(sub_00000001453627C0()))->p58)(&pArg1->n50, 4, &((Object_145357C20_2*)(&pArg1->n60))->n00);
    if (nLocal1)
    {
        sub_00000001453618B0((Object_1453618B0_1*)pArg1, 1, (void*)"schannel error reading SECPKG_ATTR_STREAM_SIZES");
    }
}
