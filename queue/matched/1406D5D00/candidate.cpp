// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406D5D00;
struct Object_1406D5D00_1;
struct Object_1406D5D00_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1406D5D00
{
    char _unk0x00[0x28];
};

void sub_00000001406D6180(void*, void*);   // 0x00000001406D6180
void* sub_00000001406DA190(void*, void*);   // 0x00000001406DA190
bool sub_00000001406E7DA0(void*, void*, void*);   // 0x00000001406E7DA0
void* sub_00000001406EAD20(void*);   // 0x00000001406EAD20
void* sub_00000001406EBB20(void*);   // 0x00000001406EBB20
void* sub_00000001406EC380(void*);   // 0x00000001406EC380
void* sub_00000001406EC890(void*);   // 0x00000001406EC890

// 0x00000001406D5D00
void* sub_00000001406D5D00(Object_1406D5D00_1* pArg1, void* pArg2)
{
    Object_1406D5D00* pLocal1 = (Object_1406D5D00*)sub_00000001406EAD20(pArg1);
    Object_1406D5D00* pLocal2 = (Object_1406D5D00*)sub_00000001406EBB20(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_1406D5D00* pLocal3 = pLocal1;
        sub_00000001406D6180(&pLocal3, (void*)((long long)sub_00000001406DA190(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_00000001406EC890(&pArg1->n18);
        void* pLocal5 = sub_00000001406EC380(pLocal3);
        if (sub_00000001406E7DA0(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
