// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140339F70;
struct Object_140339F70
{
    char _unk0x00[0x1000];
    void* p1000;                            // 0x1000
    unsigned char n1008;                    // 0x1008
    char _unk0x1009[0x7];
    unsigned char n1010;                    // 0x1010
    char _unk0x1011[0x3];
    unsigned char n1014;                    // 0x1014
    char _unk0x1015[0x3];
    unsigned char n1018;                    // 0x1018
    char _unk0x1019[0x7];
    unsigned char n1020;                    // 0x1020
    unsigned char n1021;                    // 0x1021
};

void* sub_00000001403395D0(void*, int);   // 0x00000001403395D0
void* sub_0000000140339600(void*, void*);   // 0x0000000140339600
void* sub_0000000140339660(void*, void*);   // 0x0000000140339660
void* sub_0000000140339690(void*);   // 0x0000000140339690
void* sub_00000001403396C0(void*, unsigned char);   // 0x00000001403396C0
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950

// 0x0000000140339F70
void* sub_0000000140339F70(Object_140339F70* pArg1)
{
    pArg1->p1000 = nullptr;
    void* pLocal1 = &pArg1->n1008;
    sub_0000000140339660(pLocal1, nullptr);
    VectorConstructorIterator(&pArg1->n1010, 1, 1, (void(*)(void*))sub_0000000140339690);
    void* pLocal2 = &pArg1->n1014;
    sub_00000001403395D0(pLocal2, 0);
    void* pLocal3 = &pArg1->n1018;
    sub_0000000140339600(pLocal3, nullptr);
    void* pLocal4 = &pArg1->n1020;
    sub_00000001403396C0(pLocal4, 0);
    pArg1->n1021 = 1;
    return pArg1;
}
