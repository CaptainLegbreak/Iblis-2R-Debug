// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429AA650;
struct Object_1429AA650_1;
struct Object_1429AA650_1
{
    void* _unk0x00[2];
};
struct Object_1429AA650
{
    int n00;                                // 0x00
    char _unk0x04[0x9];
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x2];
};

void* sub_00000001429A3C70(void*);   // 0x00000001429A3C70
void* sub_00000001429C0F60(void*);   // 0x00000001429C0F60
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429AA650
void* sub_00000001429AA650(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1429AA650* pLocal1 = (Object_1429AA650*)sub_00000001429A3C70(pArg3);
    int nLocal2 = pLocal1->n00;
    Object_1429AA650_1 tLocal3;
    *pLocal1 = *(Object_1429AA650*)sub_00000001429C0F60(&tLocal3);
    pLocal1->n00 = nLocal2;
    pLocal1->n0D = 1;
    return pLocal1;
}
