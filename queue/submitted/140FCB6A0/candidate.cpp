// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FCB6A0;
struct Object_140FCB6A0_1;
struct Object_140FCB6A0_1
{
    char _unk0x00[0x28];
};
struct Object_140FCB6A0
{
    void* _unk0x00[4];
};

void* sub_0000000140FCAD70(void*, void*);   // 0x0000000140FCAD70
void* sub_0000000140FE3530(void*);   // 0x0000000140FE3530
void* sub_0000000140FE65D0(void*, void*);   // 0x0000000140FE65D0
void sub_0000000140FE9040(void*);   // 0x0000000140FE9040
void sub_0000000140FFBE70(void*, void*);   // 0x0000000140FFBE70

// 0x0000000140FCB6A0
void* sub_0000000140FCB6A0(void* pArg1, void* pArg2)
{
    Object_140FCB6A0 tLocal1;
    Object_140FCB6A0* pLocal2 = &tLocal1;
    Object_140FCB6A0_1 tLocal3;
    void* pLocal4 = sub_0000000140FCAD70(&tLocal3, sub_0000000140FE65D0(pLocal2, sub_0000000140FE3530(pArg2)));
    sub_0000000140FFBE70(pLocal4, pArg1);
    sub_0000000140FE9040(&tLocal3);
    return pArg1;
}
