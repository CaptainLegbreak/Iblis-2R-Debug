// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EBEB0;
struct Object_1406EBEB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_00000001406D5D00(void*, void*);   // 0x00000001406D5D00
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001406E7DA0(void*, void*, void*);   // 0x00000001406E7DA0
void* sub_00000001406EBA70(void*);   // 0x00000001406EBA70
void* sub_00000001406EBB50(void*, void*);   // 0x00000001406EBB50
void* sub_00000001406EC380(void*);   // 0x00000001406EC380

// 0x00000001406EBEB0
int sub_00000001406EBEB0(Object_1406EBEB0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001406EBA70(&pArg1->n00);
    void* pLocal2 = sub_00000001406D5D00(pArg1, pArg2);
    if (pLocal2 == pLocal1)
        return 0;
    void* pLocal3 = &pArg1->n18;
    if (!sub_00000001406E7DA0(pLocal3, pArg2, sub_00000001406EC380(pLocal2)))
    {
        Object_1406EBEB0* pLocal4 = pArg1;
        sub_00000001406EBB50(pLocal4, pLocal2);
        return 1;
    }
    return 0;
}
