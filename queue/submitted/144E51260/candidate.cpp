// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144E51260;
struct Object_144E51260_1;
struct Object_144E51260_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144E51260
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_000000014924397D[];   // 0x000000014924397D
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140352D60(void*);   // 0x0000000140352D60
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void* sub_0000000144ACA220(void*, void*);   // 0x0000000144ACA220
void* sub_0000000144AD66E0(void*, void*);   // 0x0000000144AD66E0
bool sub_0000000144AD6C80(void*);   // 0x0000000144AD6C80
void* sub_0000000144AD7BE0(void*, void*, void*);   // 0x0000000144AD7BE0
void* sub_0000000144AD7EB0(void*, void*);   // 0x0000000144AD7EB0
void sub_0000000144AD8150(void*);   // 0x0000000144AD8150
void* sub_0000000144AD8530(void*, void*);   // 0x0000000144AD8530
void* sub_0000000144E510D0(void*, void*, void*, void*);   // 0x0000000144E510D0

// 0x0000000144E51260
void* sub_0000000144E51260(Object_144E51260* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000144ACA220(&nLocal3, sub_0000000144AD66E0(pArg1, &nLocal2));
    sub_0000000144AD8150(pArg1);
    Object_144E51260_1** pLocal4 = (Object_144E51260_1**)sub_0000000144AD7EB0(pArg1, sub_00000001403ED120(&nLocal1, pArg2));
    Object_144E51260_1** pLocal5 = (Object_144E51260_1**)sub_0000000144AD7BE0(pArg1, pLocal4, pArg2);
    Object_144E51260_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_144E51260_1*)sub_0000000144AD8530(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)72, pLocal6);
        void* pLocal8 = sub_0000000140352D60(pArg2);
        Object_144E51260_1* pLocal9 = *pLocal4;
        sub_0000000144E510D0(pLocal7, pLocal9, g_000000014924397D, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000144AD6C80(pArg1);
    }
    return &pLocal6->n10;
}
