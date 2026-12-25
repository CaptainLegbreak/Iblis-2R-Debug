// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CAC5E0;
struct Object_143CAC5E0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xB557];
    unsigned char nB580;                    // 0xB580
    char _unk0xB581[0x657];
    unsigned char nBBD8;                    // 0xBBD8
    char _unk0xBBD9[0x2F];
    unsigned char nBC08;                    // 0xBC08
    char _unk0xBC09[0x2340F];
    unsigned char n2F018;                   // 0x2F018
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000143CAB610(void*);   // 0x0000000143CAB610
void sub_0000000143CAB770(void*);   // 0x0000000143CAB770
void sub_0000000143CABBE0(void*);   // 0x0000000143CABBE0
void sub_0000000143CAD1C0(void*);   // 0x0000000143CAD1C0
void sub_0000000143CAD270(void*);   // 0x0000000143CAD270
void sub_0000000145393380(void*);   // 0x0000000145393380

// 0x0000000143CAC5E0
void sub_0000000143CAC5E0(Object_143CAC5E0* pArg1)
{
    sub_0000000143CABBE0(&pArg1->n2F018);
    VectorDestructorIterator(&pArg1->nBC08, 0x70D0, 5, (void(*)(void*))sub_0000000143CAD1C0);
    sub_0000000143CAD270(&pArg1->nBBD8);
    sub_0000000143CAB770(&pArg1->nB580);
    sub_0000000143CAB610(&pArg1->n28);
    sub_0000000145393380(pArg1);
}
