// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580E6D0;
struct Object_14580E6D0_1;
struct sub_000000014033A950_Object;
struct Object_14580E6D0_1
{
    void* _unk0x00[3];
};
struct Object_14580E6D0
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
void sub_00000001452F1650(void*);   // 0x00000001452F1650
void sub_000000014580E830(void*);   // 0x000000014580E830
void* sub_000000014580F150(void*, void*, void*);   // 0x000000014580F150
void* sub_000000014580F400(void*, void*);   // 0x000000014580F400
bool sub_000000014580F460(void*);   // 0x000000014580F460

// 0x000000014580E6D0
void sub_000000014580E6D0(Object_14580E6D0* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n30);
    if (!sub_000000014580F460(&pArg1->n20))
    {
        pArg1->n38 = 1;
        Object_14580E6D0* pLocal2 = pArg1;
        void* pLocal3 = (void*)sub_000000014580E830;
        Object_14580E6D0_1 tLocal4;
        sub_000000014580F400(&pArg1->n20, sub_000000014580F150(&tLocal4, &pLocal3, &pLocal2));
        sub_00000001452F1650(&tLocal4);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
