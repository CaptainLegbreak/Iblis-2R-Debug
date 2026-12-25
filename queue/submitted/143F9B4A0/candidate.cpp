// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F9B4A0;
struct Object_143F9B4A0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

bool sub_00000001419A4430(void*, void*);   // 0x00000001419A4430
void* sub_00000001419A7B70(void*, void*);   // 0x00000001419A7B70
void* sub_00000001419A7BE0(void*, void*, void*);   // 0x00000001419A7BE0

// 0x0000000143F9B4A0
bool sub_0000000143F9B4A0(Object_143F9B4A0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n30;
    void* pLocal3;
    void* pLocal2 = sub_00000001419A7BE0(pLocal1, &pLocal3, &nArg2);
    void* pLocal4 = &pArg1->n30;
    void* pLocal6;
    void* pLocal5 = sub_00000001419A7B70(pLocal4, &pLocal6);
    return sub_00000001419A4430(pLocal2, pLocal5);
}
