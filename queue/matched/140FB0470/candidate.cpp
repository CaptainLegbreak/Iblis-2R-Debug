// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140FB0430;
struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    void* p180;                             // 0x180
    void* p188;                             // 0x188
    void* p190;                             // 0x190
    unsigned char n198;                     // 0x198
    char _unk0x199[0x77];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x17];
    unsigned char n228;                     // 0x228
    char _unk0x229[0xDD7];
    unsigned char n1000;                    // 0x1000
    char _unk0x1001[0x13];
    int n1014;                              // 0x1014
    unsigned char n1018;                    // 0x1018
    char _unk0x1019[0x27];
    unsigned char n1040;                    // 0x1040
    char _unk0x1041[0x57];
    unsigned char n1098;                    // 0x1098
    char _unk0x1099[0x7];
    unsigned char n10A0;                    // 0x10A0
    char _unk0x10A1[0x7];
    unsigned char n10A8;                    // 0x10A8
    char _unk0x10A9[0xF];
    void* p10B8;                            // 0x10B8
    unsigned char n10C0;                    // 0x10C0
    char _unk0x10C1[0x7];
    unsigned char n10C8;                    // 0x10C8
    char _unk0x10C9[0x7];
    unsigned char n10D0;                    // 0x10D0
    char _unk0x10D1[0x27];
    unsigned char n10F8;                    // 0x10F8
    unsigned char n10F9;                    // 0x10F9
    unsigned char n10FA;                    // 0x10FA
    unsigned char n10FB;                    // 0x10FB
    char _unk0x10FC[0x4];
    unsigned char n1100;                    // 0x1100
    char _unk0x1101[0xF];
    unsigned char n1110;                    // 0x1110
    char _unk0x1111[0xF];
    unsigned char n1120;                    // 0x1120
    char _unk0x1121[0x11F];
    unsigned char n1240;                    // 0x1240
    char _unk0x1241[0xD7];
    unsigned char n1318;                    // 0x1318
    char _unk0x1319[0x3D7];
    unsigned char n16F0;                    // 0x16F0
    char _unk0x16F1[0xF];
    unsigned char n1700;                    // 0x1700
    char _unk0x1701[0xF];
    int n1710;                              // 0x1710
};

extern char g_0000000145D99AA8[];   // 0x0000000145D99AA8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001403449C0(void*, unsigned char);   // 0x00000001403449C0
// iblis: differs the function keeps parameters of other sizes
void* String_140488540(void*);   // 0x0000000140F7FF10
void* sub_0000000140F808C0(void*);   // 0x0000000140F808C0
void* sub_0000000140FAFFE0(void*);   // 0x0000000140FAFFE0
void* sub_0000000140FB0010(void*);   // 0x0000000140FB0010
void* sub_0000000140FB0040(void*);   // 0x0000000140FB0040
void* sub_0000000140FB0180(void*);   // 0x0000000140FB0180
void* sub_0000000140FB0430(Object_140FB0430*);   // 0x0000000140FB0430
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000140FB0470
void* sub_0000000140FB0470(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145D99AA8;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    pArg1->p178 = nullptr;
    pArg1->p180 = nullptr;
    pArg1->p188 = nullptr;
    pArg1->p190 = nullptr;
    VectorConstructorIterator(&pArg1->n198, 40, 3, (void(*)(void*))(void*)InlineString16);
    __stosb((unsigned char*)(&pArg1->n210), 0, 24);
    sub_0000000140FAFFE0(&pArg1->n228);
    __stosb((unsigned char*)(&pArg1->n1000), 0, 20);
    pArg1->n1014 = 0;
    void* pLocal1 = &pArg1->n1018;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)"click", (unsigned long long)sub_0000000140335370(&nLocal2));
    String_140488540(&pArg1->n1040);
    __stosb((unsigned char*)(&pArg1->n1098), 0, 8);
    __stosb((unsigned char*)(&pArg1->n10A0), 0, 8);
    __stosb((unsigned char*)(&pArg1->n10A8), 0, 16);
    pArg1->p10B8 = nullptr;
    __stosb((unsigned char*)(&pArg1->n10C0), 0, 8);
    __stosb((unsigned char*)(&pArg1->n10C8), 0, 8);
    __stosb((unsigned char*)(&pArg1->n10D0), 0, 8);
    pArg1->n10F8 = 0;
    pArg1->n10F9 = 0;
    void* pLocal3 = &pArg1->n10FA;
    sub_00000001403449C0(pLocal3, 0);
    pArg1->n10FB = 0;
    __stosb((unsigned char*)(&pArg1->n1100), 0, 8);
    sub_0000000140F808C0(&pArg1->n1110);
    sub_0000000140FB0430((Object_140FB0430*)(&pArg1->n1120));
    sub_0000000140FB0010(&pArg1->n1240);
    sub_0000000140FB0040(&pArg1->n1318);
    sub_0000000140FB0180(&pArg1->n16F0);
    sub_0000000140FB0180(&pArg1->n1700);
    pArg1->n1710 = -1;
    return pArg1;
}
