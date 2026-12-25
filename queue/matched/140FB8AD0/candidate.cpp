// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB8AD0;
struct Object_140FB8AD0
{
    char _unk0x00[0x2B8];
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0x72F];
    unsigned char n9E8;                     // 0x9E8
    char _unk0x9E9[0x72F];
    unsigned char n1118;                    // 0x1118
    char _unk0x1119[0x72F];
    unsigned char n1848;                    // 0x1848
    char _unk0x1849[0x72F];
    unsigned char n1F78;                    // 0x1F78
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
float sub_0000000140FB8BE0(void*);   // 0x0000000140FB8BE0
float sub_00000001415F1A30(void*);   // 0x00000001415F1A30

// 0x0000000140FB8AD0
float sub_0000000140FB8AD0(Object_140FB8AD0* pArg1)
{
    VectorDestructorIterator(&pArg1->n1F78, 184, 10, (void(*)(void*))sub_0000000140FB8BE0);
    VectorDestructorIterator(&pArg1->n1848, 184, 10, (void(*)(void*))sub_0000000140FB8BE0);
    VectorDestructorIterator(&pArg1->n1118, 184, 10, (void(*)(void*))sub_0000000140FB8BE0);
    VectorDestructorIterator(&pArg1->n9E8, 184, 10, (void(*)(void*))sub_0000000140FB8BE0);
    VectorDestructorIterator(&pArg1->n2B8, 184, 10, (void(*)(void*))sub_0000000140FB8BE0);
    return sub_00000001415F1A30(pArg1);
}
