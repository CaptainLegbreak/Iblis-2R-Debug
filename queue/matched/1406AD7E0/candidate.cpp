// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406AD7E0;
struct Object_1406AD7E0_1;
struct Object_1406AD7E0_1
{
    char _unk0x00[0x9];
};
struct Object_1406AD7E0
{
    Object_1406AD7E0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001404D39D0(void*);   // 0x00000001404D39D0
void* sub_00000001406ADED0(void*);   // 0x00000001406ADED0
void* sub_00000001406AEB30(void*, int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001406AEB30
void sub_00000001406B3500(void*, void*);   // 0x00000001406B3500

// 0x00000001406AD7E0
void* sub_00000001406AD7E0(Object_1406AD7E0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001406B3500(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1406AD7E0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)9, pLocal1);
    unsigned char nLocal3 = *(unsigned char*)sub_00000001404D39D0(pArg7);
    unsigned char nLocal4 = *(unsigned char*)sub_00000001404D39D0(pArg6);
    unsigned char nLocal5 = *(unsigned char*)sub_00000001404D39D0(pArg5);
    unsigned char nLocal6 = *(unsigned char*)sub_00000001404D39D0(pArg4);
    unsigned char nLocal7 = *(unsigned char*)sub_00000001404D39D0(pArg3);
    int nLocal8 = *(int*)sub_00000001406ADED0(pArg2);
    sub_00000001406AEB30(pLocal2, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4, nLocal3);
    ++pArg1->n08;
    return pLocal1;
}
