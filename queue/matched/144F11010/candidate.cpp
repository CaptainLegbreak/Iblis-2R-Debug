// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F11010;
struct Object_144F11010
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    int nC8;                                // 0xC8
    char _unk0xCC[0x4];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    int nF8;                                // 0xF8
    char _unk0xFC[0x4];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x27];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x27];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x17];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x17];
    void* p180;                             // 0x180
    void* p188;                             // 0x188
    void* p190;                             // 0x190
    unsigned char n198;                     // 0x198
    char _unk0x199[0x27];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x27];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x27];
    unsigned char n210;                     // 0x210
    unsigned char n211;                     // 0x211
    char _unk0x212[0x6];
    unsigned char n218;                     // 0x218
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140345050(void*);   // 0x0000000140345050
void sub_00000001403E5490(void*, void*);   // 0x00000001403E5490
void sub_0000000144F0ABC0(void*);   // 0x0000000144F0ABC0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000144F0ABF0(void*);   // 0x0000000144F0ABF0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000144F0CF30(void*, void*);   // 0x0000000144F0CF30
void* sub_0000000144F0CF80(void*, void*);   // 0x0000000144F0CF80
void* sub_0000000144F0CFD0(void*);   // 0x0000000144F0CFD0

// 0x0000000144F11010
void* sub_0000000144F11010(Object_144F11010* pArg1, void* pArg2, void* pArg3)
{
    InlineString16(&pArg1->n00);
    InlineString16(&pArg1->n28);
    InlineString16(&pArg1->n50);
    InlineString16(&pArg1->n78);
    void* pLocal1 = &pArg1->nA0;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)"13", (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->nC8 = 0;
    InlineString16(&pArg1->nD0);
    pArg1->nF8 = 0;
    InlineString16(&pArg1->n100);
    InlineString16(&pArg1->n128);
    sub_0000000140345050(&pArg1->n150);
    sub_0000000140345050(&pArg1->n168);
    pArg1->p180 = nullptr;
    pArg1->p188 = nullptr;
    pArg1->p190 = (void*)0x2000;
    void* pLocal3 = &pArg1->n198;
    sub_0000000144F0CF30(pLocal3, pArg2);
    void* pLocal4 = &pArg1->n1C0;
    sub_0000000144F0CF80(pLocal4, pArg3);
    sub_0000000144F0CFD0(&pArg1->n1E8);
    pArg1->n210 = 0;
    pArg1->n211 = 0;
    void* pLocal5 = &pArg1->n218;
    unsigned char nLocal6;
    sub_00000001403353E0(pLocal5, (void const*)"\r\n", (unsigned long long)sub_0000000140335370(&nLocal6));
    void* pLocal7 = &pArg1->n168;
    sub_00000001403E5490(pLocal7, pArg1->p190);
    sub_0000000144F0ABC0(pArg2);
    sub_0000000144F0ABF0(pArg3);
    return pArg1;
}
