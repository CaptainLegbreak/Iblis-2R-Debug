// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090DA00;
struct Object_14090DA00_1;
struct Object_14090DA00_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_14090DA00
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

void* sub_000000014090FCD0(void*, void*, void*);   // 0x000000014090FCD0
void* sub_0000000140910580(void*);   // 0x0000000140910580
void* sub_0000000140910670(void*);   // 0x0000000140910670

// 0x000000014090DA00
int sub_000000014090DA00(Object_14090DA00_1* pArg1, Object_14090DA00* pArg2)
{
    Object_14090DA00* pLocal1 = pArg2;
    Object_14090DA00_1* pLocal2 = pArg1;
    void* pLocal3 = &pLocal1->n68;
    void** pLocal4 = (void**)sub_0000000140910580(pLocal3);
    for (void** pLocal5 = (void**)sub_0000000140910670(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        void* pLocal6 = *pLocal4;
        void* pLocal7 = sub_0000000140910670(&pLocal2->n68);
        void* pLocal8 = sub_0000000140910580(&pLocal2->n68);
        void* pLocal9 = sub_000000014090FCD0(pLocal8, pLocal7, &pLocal6);
        if (pLocal9 == sub_0000000140910670(&pLocal2->n68))
            return 1;
    }
    return 0;
}
