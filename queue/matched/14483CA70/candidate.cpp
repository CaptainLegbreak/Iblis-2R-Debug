// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483CA70;
struct Object_14483CA70_1;
struct Object_14483CA70_2;
struct Object_14483CA70_3;
struct Object_14483CA70_4;
struct Object_14483CA70_4
{
    char _unk0x00[0x59];
    bool b59;                               // 0x59
};
struct Object_14483CA70_3
{
    void* _unk0x00[4];
};
struct Object_14483CA70_2
{
    void* _unk0x00[3];
};
struct Object_14483CA70_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
};
struct Object_14483CA70
{
    void* _unk0x00[2];
};

void* sub_00000001448528A0(void*, void*);   // 0x00000001448528A0
float sub_0000000144854AA0(void*);   // 0x0000000144854AA0
bool sub_0000000144854F70(void*, void*);   // 0x0000000144854F70
void* sub_0000000144855270(void*);   // 0x0000000144855270
void* sub_000000014485EEC0(void*, void*);   // 0x000000014485EEC0
void* sub_0000000144860F50(void*, void*, void*);   // 0x0000000144860F50

// 0x000000014483CA70
bool sub_000000014483CA70(Object_14483CA70_1* pArg1, void* pArg2)
{
    Object_14483CA70 tLocal1;
    sub_00000001448528A0(&tLocal1, &pArg1->n48);
    void* pLocal2 = &pArg1->n28;
    Object_14483CA70_2 tLocal3;
    sub_0000000144860F50(pLocal2, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->n28;
    Object_14483CA70_3 tLocal5;
    bool bLocal6 = sub_0000000144854F70(&tLocal3, sub_000000014485EEC0(pLocal4, &tLocal5)) ? ((Object_14483CA70_4*)sub_0000000144855270(&tLocal3))->b59 : false;
    sub_0000000144854AA0(&tLocal1);
    return bLocal6;
}
