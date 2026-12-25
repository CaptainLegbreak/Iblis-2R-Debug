// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FE5F50;
struct Object_143FE5F50_1;
struct Object_143FE5F50_1
{
    char _unk0x00[0x28];
};
struct Object_143FE5F50
{
    void* _unk0x00[22];
};

void sub_00000001403FCA60(void*);   // 0x00000001403FCA60
void sub_00000001405DF240(void*, void*);   // 0x00000001405DF240
void* sub_0000000143FE5D80(void*, void*);   // 0x0000000143FE5D80
void* sub_0000000143FE6E70(void*);   // 0x0000000143FE6E70
void* sub_0000000143FE7570(void*, void*);   // 0x0000000143FE7570

// 0x0000000143FE5F50
void* sub_0000000143FE5F50(void* pArg1, void* pArg2)
{
    Object_143FE5F50 tLocal1;
    Object_143FE5F50* pLocal2 = &tLocal1;
    Object_143FE5F50_1 tLocal3;
    void* pLocal4 = sub_0000000143FE5D80(&tLocal3, sub_0000000143FE7570(pLocal2, sub_0000000143FE6E70(pArg2)));
    sub_00000001405DF240(pLocal4, pArg1);
    sub_00000001403FCA60(&tLocal3);
    return pArg1;
}
