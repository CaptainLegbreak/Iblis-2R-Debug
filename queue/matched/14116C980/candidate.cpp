// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14116C980;
struct Object_14116C980_1;
struct Object_14116C980_1
{
    void* _unk0x00[5];
};
struct Object_14116C980
{
    unsigned char n00;                      // 0x00
};

void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_000000014125F230(void*, void*, void*, unsigned char);   // 0x000000014125F230
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001412658C0(void*);   // 0x00000001412658C0
void* sub_00000001412C4500(void*, void*);   // 0x00000001412C4500

// 0x000000014116C980
void* sub_000000014116C980(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14116C980 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    Object_14116C980_1 tLocal3;
    Object_14116C980_1* pLocal4 = &tLocal3;
    void* pLocal5 = sub_00000001412C4500(pLocal4, sub_00000001412658C0(pArg2));
    sub_000000014125F230(pArg1, pLocal5, pArg3, nLocal2);
    sub_00000001410941F0(pArg2);
    return pArg1;
}
