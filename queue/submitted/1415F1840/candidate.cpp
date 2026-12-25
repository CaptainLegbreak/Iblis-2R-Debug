// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415E2EF0;
struct S;
struct Object_1415E2EF0
{
    char _unk0x00[0x680];
    unsigned char n680;                     // 0x680
};

void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000140744050(S*);   // 0x0000000140744050
float sub_00000001415E2EF0(Object_1415E2EF0*);   // 0x00000001415E2EF0

// 0x00000001415F1840
void sub_00000001415F1840(Object_1415E2EF0* pArg1)
{
    VectorDestructorIterator((long long)(&pArg1->n680), 560, 8, (void(*)(void*))sub_0000000140744050);
    sub_00000001415E2EF0(pArg1);
}
