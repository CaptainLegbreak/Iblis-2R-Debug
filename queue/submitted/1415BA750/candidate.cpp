// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415BA750;
struct Object_1415BA750
{
    int n00;                            // 0x00
    char _unk0x04[0xC3A6C];
    unsigned char nC3A70;               // 0xC3A70
};

void* sub_00000001408F4C60(void*);   // 0x00000001408F4C60
void sub_00000001415A54A0(void*);   // 0x00000001415A54A0
void sub_00000001415A55A0(void*, void*);   // 0x00000001415A55A0

// 0x00000001415BA750
void sub_00000001415BA750(Object_1415BA750* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nC3A70;
    sub_00000001415A55A0(pLocal1, pArg2);
    if (sub_00000001408F4C60(&pArg1->nC3A70) > (void*)(long long)pArg1->n00)
    {
        sub_00000001415A54A0(&pArg1->nC3A70);
    }
}
