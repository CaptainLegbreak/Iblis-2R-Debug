// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416981D0_1;
struct Object_1416981D0_1
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x27];
    void* p580;                             // 0x580
};

void* operator new(unsigned long long);   // 0x0000000140367000
void* sub_0000000140894C60(void*, void*, void*);   // 0x0000000140894C60
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001415B1300(void*, void*);   // 0x00000001415B1300
void sub_00000001415B8980(void*, void*);   // 0x00000001415B8980
void sub_00000001416981D0(Object_1416981D0_1*);   // 0x00000001416981D0

// 0x0000000141697560
void sub_0000000141697560(Object_1416981D0_1* pArg1)
{
    void* pLocal1 = operator new(320);
    pArg1->p580 = pLocal1 ? sub_0000000140894C60(pLocal1, (void*)"Indicator", pArg1) : nullptr;
    void* pLocal2 = pArg1->p580;
    sub_00000001415B8980(pLocal2, &pArg1->n558);
    sub_00000001416981D0(pArg1);
    sub_00000001415B1300(pArg1, pArg1->p580);
}
