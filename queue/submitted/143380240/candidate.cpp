// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143380240;
struct Object_143380240_1;
struct Object_143380240_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143380240
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_00000001481A440D[];   // 0x00000001481A440D
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014336ABB0(void*, void*, void*, void*);   // 0x000000014336ABB0
void* sub_000000014336ACD0(void*, void*);   // 0x000000014336ACD0
void* sub_0000000143386600(void*, void*);   // 0x0000000143386600
void* sub_00000001433AF1A0(void*, void*);   // 0x00000001433AF1A0
bool sub_00000001433AF200(void*);   // 0x00000001433AF200
void* sub_00000001433B0180(void*, void*, void*);   // 0x00000001433B0180
void* sub_00000001433B0300(void*, void*);   // 0x00000001433B0300
void* sub_00000001433B0E80(void*, void*);   // 0x00000001433B0E80
void sub_00000001433B1550(void*);   // 0x00000001433B1550
void* sub_00000001433B2490(void*, void*);   // 0x00000001433B2490

// 0x0000000143380240
void* sub_0000000143380240(Object_143380240* pArg1, void** pArg2)
{
    unsigned char nLocal1;
    sub_00000001433B0E80(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_000000014336ACD0(&nLocal3, sub_00000001433AF1A0(pArg1, &nLocal2));
    sub_00000001433B1550(pArg1);
    Object_143380240_1** pLocal4 = (Object_143380240_1**)sub_00000001433B0300(pArg1, sub_0000000143386600(&nLocal1, *pArg2));
    Object_143380240_1** pLocal5 = (Object_143380240_1**)sub_00000001433B0180(pArg1, pLocal4, pArg2);
    Object_143380240_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_143380240_1*)sub_00000001433B2490(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)40, pLocal6);
        sub_000000014336ABB0(pLocal7, *pLocal4, g_00000001481A440D, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001433AF200(pArg1);
    }
    return &pLocal6->n10;
}
