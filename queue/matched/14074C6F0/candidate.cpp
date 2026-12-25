// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14074C620;
struct Object_14074C620
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403EB940(void*);   // 0x00000001403EB940
void sub_0000000140638A30(void*, void*);   // 0x0000000140638A30
void sub_000000014074C620(Object_14074C620*);   // 0x000000014074C620

// 0x000000014074C6F0
void sub_000000014074C6F0(Object_14074C620* pArg1, Object_14074C620* pArg2)
{
    Object_14074C620* pLocal1 = pArg1;
    Object_14074C620* pLocal2 = pArg2;
    if (pArg1->n01 && pArg2->n01)
    {
        sub_0000000140638A30(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n01)
    {
        unsigned char* pLocal3 = (unsigned char*)sub_0000000140335550((void*)1, pLocal2);
        *pLocal3 = *(unsigned char*)sub_00000001403EB940(pLocal1);
        pArg2->n01 = 1;
        sub_000000014074C620(pArg1);
        return;
    }
    if (pArg2->n01)
    {
        unsigned char* pLocal4 = (unsigned char*)sub_0000000140335550((void*)1, pLocal1);
        *pLocal4 = *(unsigned char*)sub_00000001403EB940(pLocal2);
        pArg1->n01 = 1;
        sub_000000014074C620(pArg2);
    }
}
