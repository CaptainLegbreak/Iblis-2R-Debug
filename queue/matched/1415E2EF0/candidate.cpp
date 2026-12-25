// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415E2EF0;
struct Object_1415E2EF0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x217];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x27];
    unsigned char n2C8;                     // 0x2C8
    char _unk0x2C9[0x22F];
    unsigned char n4F8;                     // 0x4F8
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
float sub_0000000140744050(void*);   // 0x0000000140744050
float sub_00000001415B0190(void*);   // 0x00000001415B0190
void sub_00000001415E2D90(void*);   // 0x00000001415E2D90
void sub_00000001415E2E50(void*);   // 0x00000001415E2E50
float sub_00000001415E2EC0(void*);   // 0x00000001415E2EC0

// 0x00000001415E2EF0
float sub_00000001415E2EF0(Object_1415E2EF0* pArg1)
{
    VectorDestructorIterator(&pArg1->n4F8, 48, 8, (void(*)(void*))sub_00000001415E2EC0);
    sub_0000000140744050(&pArg1->n2C8);
    sub_00000001415E2E50(&pArg1->n2A0);
    sub_00000001415E2D90(&pArg1->n88);
    return sub_00000001415B0190(pArg1);
}
