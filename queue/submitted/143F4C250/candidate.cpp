// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F4C250;
struct Object_143F4C250_1;
struct sub_00000001415F2B80_Object;
struct Object_143F4C250_1
{
    char _unk0x00[0x8];
};
struct Object_143F4C250
{
    char _unk0x00[0x8];
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x258];
    void* p258;                             // 0x258
    void* p260;                             // 0x260
    void* p268;                             // 0x268
    Object_143F4C250 t270;                  // 0x270
    Object_143F4C250_1 t278;                // 0x278
};

void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
void* sub_0000000143F12050(void*, void*);   // 0x0000000143F12050
void sub_0000000143F4CC30(void*);   // 0x0000000143F4CC30

// 0x0000000143F4C250
void sub_0000000143F4C250(sub_00000001415F2B80_Object* pArg1)
{
    pArg1->p258 = sub_0000000143F12050(pArg1, (void*)"StatUp");
    pArg1->p260 = sub_0000000143F12050(pArg1, (void*)"SkillUp");
    pArg1->p268 = sub_00000001415B16D0(pArg1, (void*)"QuestAlert");
    if (pArg1->p258)
    {
        void* pLocal1 = pArg1->p258;
        void* pLocal2;
        pArg1->t270 = *(Object_143F4C250*)sub_0000000140728570(pLocal1, &pLocal2);
    }
    if (pArg1->p260)
    {
        void* pLocal3 = pArg1->p260;
        void* pLocal4;
        pArg1->t278 = *(Object_143F4C250_1*)sub_0000000140728570(pLocal3, &pLocal4);
    }
    sub_0000000143F4CC30(pArg1);
    sub_00000001415B01F0(pArg1);
}
