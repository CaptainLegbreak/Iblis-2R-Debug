// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483E370;
struct Object_14483E370_1;
struct Object_14483E370_2;
struct Object_14483E370_3;
struct Object_14483E370_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14483E370_2
{
    void* _unk0x00[4];
};
struct Object_14483E370_1
{
    void* _unk0x00[3];
};
struct Object_14483E370
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

bool sub_0000000144854F70(void*, void*);   // 0x0000000144854F70
void* sub_00000001448552A0(void*);   // 0x00000001448552A0
void* sub_000000014485EE50(void*, void*);   // 0x000000014485EE50
void* sub_0000000144860DF0(void*, void*, void*);   // 0x0000000144860DF0

// 0x000000014483E370
void* sub_000000014483E370(Object_14483E370* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n28;
    Object_14483E370_1 tLocal2;
    sub_0000000144860DF0(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = &pArg1->n28;
    Object_14483E370_2 tLocal4;
    return sub_0000000144854F70(&tLocal2, sub_000000014485EE50(pLocal3, &tLocal4)) ? &((Object_14483E370_3*)sub_00000001448552A0(&tLocal2))->n28 : nullptr;
}
