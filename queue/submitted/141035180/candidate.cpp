// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141035180;
struct Object_141035180
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00

// 0x0000000141035180
void sub_0000000141035180(Object_141035180* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 56, 3, (void(*)(void*))sub_00000001403D4E00);
}
