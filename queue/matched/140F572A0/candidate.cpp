// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F572A0;
struct Object_140F572A0_1;
struct Object_140F572A0_1
{
    char _unk0x00[0x120];
};
struct Object_140F572A0
{
    char _unk0x00[0x120];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403FC060(void*, void*);   // 0x00000001403FC060
void sub_00000001403FCA90(void*);   // 0x00000001403FCA90
void sub_00000001404007A0(void*, void*);   // 0x00000001404007A0
void* sub_0000000140F64F00(void*);   // 0x0000000140F64F00

// 0x0000000140F572A0
void* sub_0000000140F572A0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_0000000140F64F00(pArg2);
    Object_140F572A0 tLocal4;
    sub_0000000140383FB0(&tLocal4, pLocal3, pLocal2);
    Object_140F572A0_1 tLocal5;
    void* pLocal6 = sub_00000001403FC060(&tLocal5, &tLocal4);
    sub_00000001404007A0(pLocal6, pArg1);
    sub_00000001403FCA90(&tLocal5);
    sub_0000000140386330(&tLocal4);
    return pArg1;
}
