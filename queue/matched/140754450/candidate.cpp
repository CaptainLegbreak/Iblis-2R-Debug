// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A3DF0;
struct Object_140754450;
struct Object_140754450_1;
struct Object_140754450_1
{
    void* _unk0x00[3];
};
struct Object_140754450
{
    char _unk0x00[0x170];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x11F];
    void* p290;                             // 0x290
    unsigned char n298;                     // 0x298
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A35C0(void*, void*);   // 0x00000001406A35C0
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000140754450
void sub_0000000140754450(Object_140754450* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n298 = 1;
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    pArg1->p290 = pLocal1;
    if (sub_0000000140336790())
        sub_00000001406A35C0(&pArg1->n170, sub_00000001406A3090(pArg3));
    else
    {
        Object_1406A3DF0* pLocal2 = (Object_1406A3DF0*)sub_00000001406A2C30(pArg1, (void*)"Confirm");
        if (pLocal2)
            sub_00000001406A3DF0(pLocal2, sub_00000001406A3090(pArg3));
    }
    void* pLocal3 = sub_000000014069D660(pArg1, (void*)"Prompt");
    if (pLocal3)
    {
        Object_140754450_1 tLocal4;
        sub_0000000140384160(&tLocal4, pArg2);
        sub_00000001415D8460(pLocal3, &tLocal4);
    }
}
