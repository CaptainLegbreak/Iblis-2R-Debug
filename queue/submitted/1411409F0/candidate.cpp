// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411409F0;
struct Object_1411409F0_1;
struct Object_1411409F0_2;
struct Object_1411409F0_3;
struct UnitTranslationLayer;
struct Object_1411409F0_3
{
    void* _unk0x00[2];
};
struct Object_1411409F0_2
{
    void* _unk0x00[2];
};
struct Object_1411409F0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1411409F0
{
    void* _unk0x00[2];
};

extern char g_0000000145E6E318[];   // 0x0000000145E6E318
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014122EA80(void*, void*);   // 0x000000014122EA80
void* sub_000000014129D5E0(void*, void*, unsigned char);   // 0x000000014129D5E0
void* sub_00000001412A1C70(void*, void*, void*);   // 0x00000001412A1C70
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001411409F0
void UpdateVFXMissiles(UnitTranslationLayer* pArg1)
{
    Object_1411409F0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E6E318, 1);
    void* pLocal2 = sub_00000001416F7360(sub_00000001416F7130());
    Object_1411409F0_1 tLocal3 = {};
    void* pLocal4;
    void* pLocal5 = sub_000000014129D5E0(pLocal2, &pLocal4, tLocal3.n00);
    Object_1411409F0_2 tLocal6;
    Object_1411409F0_3 tLocal7;
    tLocal7 = *(Object_1411409F0_3*)sub_00000001412A1C70(&tLocal6, pArg1, &pLocal2);
    Object_1411409F0_3 tLocal8;
    tLocal8 = tLocal7;
    sub_000000014122EA80(pLocal5, &tLocal8);
    sub_000000014033AAB0(&tLocal1);
}
