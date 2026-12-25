// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140646410;
struct Object_143F2C530;
struct Object_143F2C530_1;
struct Object_143F2C530_2;
struct Object_143F2C530_3;
struct Object_143F2C530_3
{
    void* _unk0x00[2];
};
struct Object_143F2C530_2
{
    void* _unk0x00[3];
};
struct Object_143F2C530_1
{
    void* _unk0x00[2];
};
struct Object_143F2C530
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    char _unk0x178[0x28];
    void* p1A0;                             // 0x1A0
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
bool sub_0000000140646410(Object_140646410*);   // 0x0000000140646410
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
void* sub_0000000143F252F0(void*);   // 0x0000000143F252F0

// 0x0000000143F2C530
void sub_0000000143F2C530(Object_143F2C530* pArg1)
{
    Object_140646410* pLocal1 = (Object_140646410*)sub_0000000143F252F0(pArg1->p170);
    if (pLocal1)
    {
        void* pLocal2 = pArg1->p1A0;
        void* pLocal3;
        if (sub_0000000140646410(pLocal1))
        {
            Object_143F2C530_1 tLocal4;
            Object_143F2C530_1* pLocal5 = &tLocal4;
            pLocal3 = sub_0000000140F44630(sub_0000000140384160(pLocal5, (void*)"LootFilterShowGoldDesc"));
        }
        else
        {
            Object_143F2C530_2 tLocal6;
            Object_143F2C530_2* pLocal7 = &tLocal6;
            pLocal3 = sub_0000000140F44630(sub_0000000140384160(pLocal7, (void*)"LootFilterHideGoldDesc"));
        }
        Object_143F2C530_3 tLocal8;
        sub_0000000140384160(&tLocal8, pLocal3);
        sub_00000001415D8460(pLocal2, &tLocal8);
    }
}
