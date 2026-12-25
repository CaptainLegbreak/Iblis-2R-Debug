// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419A0E20;
struct Object_1419A0E20_1;
struct Object_1419A0E20_1
{
    void* _unk0x00[2];
};
struct Object_1419A0E20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void sub_000000014041E940(void*, void*);   // 0x000000014041E940
void* sub_00000001419A2740(void*, void*);   // 0x00000001419A2740
void* sub_00000001419A33E0(void*, void*);   // 0x00000001419A33E0
void sub_00000001419A4110(void*);   // 0x00000001419A4110
bool sub_00000001419A4A90(void*, void*);   // 0x00000001419A4A90
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419A0E20
bool sub_00000001419A0E20(Object_1419A0E20* pArg1, void* pArg2)
{
    sub_000000014041E940(pArg1, &pArg1->n00);
    Object_1419A0E20_1 tLocal1;
    void* pLocal2;
    sub_00000001419A2740(&tLocal1, sub_00000001419A33E0(&pLocal2, pArg1));
    bool bLocal3 = sub_00000001419A4A90(&pArg2, pArg1->p10);
    sub_00000001419A4110(&tLocal1);
    return bLocal3;
}
