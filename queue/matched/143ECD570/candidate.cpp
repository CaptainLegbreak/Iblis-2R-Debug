// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143ECD570;
struct Object_143ECD570_1;
struct Object_143ECD570_2;
struct Object_143ECD570_3;
struct Object_143ECD570_3
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};
struct Object_143ECD570_2
{
    void* _unk0x00[4];
};
struct Object_143ECD570_1
{
    void* _unk0x00[3];
};
struct Object_143ECD570
{
    char _unk0x00[0x340];
    unsigned char n340;                     // 0x340
};

float sub_00000001415A0560(void*);   // 0x00000001415A0560
bool sub_0000000143ED01D0(void*, void*);   // 0x0000000143ED01D0
void* sub_0000000143ED0270(void*);   // 0x0000000143ED0270
void* sub_0000000143ED0E90(void*, void*);   // 0x0000000143ED0E90
void* sub_0000000143ED1060(void*, void*, void*);   // 0x0000000143ED1060

// 0x0000000143ECD570
int sub_0000000143ECD570(Object_143ECD570* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n340;
    Object_143ECD570_1 tLocal2;
    sub_0000000143ED1060(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = &pArg1->n340;
    Object_143ECD570_2 tLocal4;
    int nLocal5 = sub_0000000143ED01D0(&tLocal2, sub_0000000143ED0E90(pLocal3, &tLocal4)) ? 3 : ((Object_143ECD570_3*)sub_0000000143ED0270(&tLocal2))->n50;
    sub_00000001415A0560(pArg2);
    return nLocal5;
}
