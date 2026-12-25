// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113B470;
struct Object_14113B470_1;
struct Object_14113B470_2;
struct Object_14113B470_2
{
    void* _unk0x00[2];
};
struct Object_14113B470_1
{
    void* _unk0x00[2];
};
struct Object_14113B470
{
    unsigned char n00;                      // 0x00
};

void sub_000000014122E9C0(void*, void*);   // 0x000000014122E9C0
void* sub_000000014129CC60(void*, void*, unsigned char);   // 0x000000014129CC60
void* sub_00000001412A1B30(void*, void*, void*);   // 0x00000001412A1B30
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014113B470
void sub_000000014113B470(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    Object_14113B470 tLocal2 = {};
    void* pLocal3;
    void* pLocal4 = sub_000000014129CC60(pLocal1, &pLocal3, tLocal2.n00);
    Object_14113B470_1 tLocal5;
    Object_14113B470_2 tLocal6;
    tLocal6 = *(Object_14113B470_2*)sub_00000001412A1B30(&tLocal5, pArg2, &pLocal1);
    Object_14113B470_2 tLocal7;
    tLocal7 = tLocal6;
    sub_000000014122E9C0(pLocal4, &tLocal7);
}
