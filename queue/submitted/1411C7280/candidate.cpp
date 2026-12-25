// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C7280;
struct Object_1411C7280_1;
struct Object_1411C7280_1
{
    char _unk0x00[0xD0];
};
struct Object_1411C7280
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001406D5030(void*);   // 0x00000001406D5030
void* sub_00000001406E8A80(void*);   // 0x00000001406E8A80
void sub_00000001406E8DD0(void*, void*, void*);   // 0x00000001406E8DD0
void* sub_000000014121FB50(void*, void*);   // 0x000000014121FB50

// 0x00000001411C7280
void* sub_00000001411C7280(Object_1411C7280* pArg1)
{
    Object_1411C7280* pLocal1 = pArg1;
    Object_1411C7280_1** pLocal2 = (Object_1411C7280_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001406D5030(*pLocal2);
    void* pLocal4 = sub_00000001406E8A80(pArg1);
    sub_000000014121FB50(pLocal4, pLocal3);
    sub_00000001406E8DD0(pArg1, *pLocal2, *pLocal2);
    Object_1411C7280_1* pLocal5 = *pLocal2;
    ++*pLocal2;
    return pLocal5;
}
