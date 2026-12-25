// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580E770;
struct Object_14580E770_1;
struct sub_000000014033A950_Object;
struct Object_14580E770_1
{
    void* _unk0x00[3];
};
struct Object_14580E770
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000140348090(void*);   // 0x0000000140348090
void* sub_00000001452F11E0(void*);   // 0x00000001452F11E0
void sub_00000001452F1650(void*);   // 0x00000001452F1650
void* sub_00000001452F1E60(void*);   // 0x00000001452F1E60
void sub_00000001452F4B20(void*, void*);   // 0x00000001452F4B20
bool sub_000000014580F460(void*);   // 0x000000014580F460

// 0x000000014580E770
bool sub_000000014580E770(Object_14580E770* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n30);
    Object_14580E770_1 tLocal2;
    sub_00000001452F11E0(&tLocal2);
    void* pLocal3 = &pArg1->n20;
    sub_00000001452F4B20(pLocal3, &tLocal2);
    if (sub_000000014580F460(&tLocal2))
    {
        pArg1->n38 = 0;
        sub_0000000140348090(sub_00000001452F1E60(&tLocal2));
        bool bLocal4 = true;
        sub_00000001452F1650(&tLocal2);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return bLocal4;
    }
    bool bLocal5 = false;
    sub_00000001452F1650(&tLocal2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return bLocal5;
}
