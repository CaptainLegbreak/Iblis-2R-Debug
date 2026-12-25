// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC1B40;
struct Object_140BC1B40_1;
struct Object_140BC1B40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140BC1B40
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145D05049[];   // 0x0000000145D05049
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140352D60(void*);   // 0x0000000140352D60
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void* sub_0000000140BBF360(void*, void*, void*, void*);   // 0x0000000140BBF360
void* sub_0000000140BBF520(void*, void*);   // 0x0000000140BBF520
void* sub_0000000140BC36D0(void*, void*);   // 0x0000000140BC36D0
bool sub_0000000140BC3740(void*);   // 0x0000000140BC3740
void* sub_0000000140BC38B0(void*, void*, void*);   // 0x0000000140BC38B0
void* sub_0000000140BC3970(void*, void*);   // 0x0000000140BC3970
void sub_0000000140BC3DA0(void*);   // 0x0000000140BC3DA0
void* sub_0000000140BC3FA0(void*, void*);   // 0x0000000140BC3FA0

// 0x0000000140BC1B40
void* sub_0000000140BC1B40(Object_140BC1B40* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140BBF520(&nLocal3, sub_0000000140BC36D0(pArg1, &nLocal2));
    sub_0000000140BC3DA0(pArg1);
    Object_140BC1B40_1** pLocal4 = (Object_140BC1B40_1**)sub_0000000140BC3970(pArg1, sub_00000001403ED120(&nLocal1, pArg2));
    Object_140BC1B40_1** pLocal5 = (Object_140BC1B40_1**)sub_0000000140BC38B0(pArg1, pLocal4, pArg2);
    Object_140BC1B40_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140BC1B40_1*)sub_0000000140BC3FA0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)64, pLocal6);
        void* pLocal8 = sub_0000000140352D60(pArg2);
        Object_140BC1B40_1* pLocal9 = *pLocal4;
        sub_0000000140BBF360(pLocal7, pLocal9, g_0000000145D05049, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140BC3740(pArg1);
    }
    return &pLocal6->n10;
}
